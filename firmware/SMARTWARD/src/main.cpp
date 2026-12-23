/**
 * HEALTHMESH — SMARTWARD Firmware Template
 * Status: IN DEVELOPMENT (Not yet bench-tested on physical hardware)
 */
#include <Arduino.h>
#include <Wire.h>
#include <WiFi.h>
#include <PubSubClient.h>
#include <ArduinoJson.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#if __has_include("secrets.h")
  #include "secrets.h"
#else
  #include "secrets.h.example"
#endif

constexpr int FSR_PINS[4] = {32, 33, 34, 35};
constexpr int IR_OUTER_PIN = 25;
constexpr int IR_INNER_PIN = 26;
constexpr int STATUS_LED_PIN = 2;
constexpr int FSR_THRESHOLD = 900; // Placeholder; calibrate during Phase 3 bench testing

Adafruit_SSD1306 display(128, 64, &Wire, -1);
WiFiClient wifiClient;
PubSubClient mqtt(wifiClient);

unsigned long lastPublishMs = 0;
int entryCount = 0;
int exitCount = 0;
bool prevOuter = HIGH;
bool prevInner = HIGH;
unsigned long outerTripMs = 0;
unsigned long innerTripMs = 0;

void publishOccupancy() {
  for (int i = 0; i < 4; i++) {
    int raw = analogRead(FSR_PINS[i]);
    bool occupied = raw >= FSR_THRESHOLD;
    JsonDocument doc;
    doc["bed_id"] = String("BED-0") + String(i + 1);
    doc["occupancy_status"] = occupied ? "occupied" : "vacant";
    doc["pressure_value"] = raw;
    doc["entry_count"] = entryCount;
    doc["exit_count"] = exitCount;
    doc["data_source"] = "prototype";
    char buf[256];
    serializeJson(doc, buf);
    if (mqtt.connected()) {
      mqtt.publish("healthmesh/smartward/occupancy", buf);
    }
  }
}

void setup() {
  Serial.begin(115200);
  pinMode(IR_OUTER_PIN, INPUT_PULLUP);
  pinMode(IR_INNER_PIN, INPUT_PULLUP);
  pinMode(STATUS_LED_PIN, OUTPUT);
  Wire.begin(21, 22);
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0, 0);
  display.println("SMARTWARD INIT");
  display.display();

  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);
  mqtt.setServer(MQTT_BROKER, MQTT_PORT);
}

void loop() {
  if (WiFi.status() == WL_CONNECTED && !mqtt.connected()) {
    mqtt.connect("healthmesh-smartward");
  }
  mqtt.loop();

  bool outer = digitalRead(IR_OUTER_PIN);
  bool inner = digitalRead(IR_INNER_PIN);
  unsigned long now = millis();
  if (outer == LOW && prevOuter == HIGH) outerTripMs = now;
  if (inner == LOW && prevInner == HIGH) innerTripMs = now;
  if (outerTripMs > 0 && innerTripMs > 0 && (now - min(outerTripMs, innerTripMs) < 1500)) {
    if (outerTripMs < innerTripMs) entryCount++;
    else exitCount++;
    outerTripMs = 0;
    innerTripMs = 0;
  }
  prevOuter = outer;
  prevInner = inner;

  if (now - lastPublishMs >= 2000) {
    lastPublishMs = now;
    digitalWrite(STATUS_LED_PIN, !digitalRead(STATUS_LED_PIN));
    publishOccupancy();
  }
}
