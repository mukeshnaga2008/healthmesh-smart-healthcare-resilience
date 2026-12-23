/**
 * HEALTHMESH — CRITICALGUARD Firmware Template
 * Status: IN DEVELOPMENT (Not yet bench-tested on physical hardware)
 */
#include <Arduino.h>
#include <Wire.h>
#include <WiFi.h>
#include <PubSubClient.h>
#include <ArduinoJson.h>
#include <Adafruit_BME280.h>
#include <Adafruit_INA219.h>
#include <Adafruit_SSD1306.h>

#if __has_include("secrets.h")
  #include "secrets.h"
#else
  #include "secrets.h.example"
#endif

constexpr int WATER_PIN = 34;
constexpr int BUZZER_PIN = 18;
constexpr int LED_ALERT_PIN = 19;
constexpr float DC_LOW_THRESHOLD_V = 4.2f; // Low-voltage DC demo threshold; verify during Phase 3

Adafruit_BME280 bme;
Adafruit_INA219 ina219;
Adafruit_SSD1306 display(128, 64, &Wire, -1);
WiFiClient wifiClient;
PubSubClient mqtt(wifiClient);
unsigned long lastPollMs = 0;

void setup() {
  Serial.begin(115200);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_ALERT_PIN, OUTPUT);
  Wire.begin(21, 22);
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  bme.begin(0x76);
  ina219.begin();
  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);
  mqtt.setServer(MQTT_BROKER, MQTT_PORT);
}

void loop() {
  if (WiFi.status() == WL_CONNECTED && !mqtt.connected()) {
    mqtt.connect("healthmesh-criticalguard");
  }
  mqtt.loop();

  unsigned long now = millis();
  if (now - lastPollMs >= 1000) {
    lastPollMs = now;
    float temp = bme.readTemperature();
    float hum = bme.readHumidity();
    float busV = ina219.getBusVoltage_V();
    float currentMa = ina219.getCurrent_mA();
    int waterRaw = analogRead(WATER_PIN);
    bool lowPower = busV < DC_LOW_THRESHOLD_V;

    digitalWrite(LED_ALERT_PIN, lowPower ? HIGH : LOW);
    digitalWrite(BUZZER_PIN, lowPower ? HIGH : LOW);

    if (mqtt.connected()) {
      JsonDocument pDoc;
      pDoc["voltage"] = busV;
      pDoc["current"] = currentMa / 1000.0f;
      pDoc["power_status"] = lowPower ? "interrupted" : "nominal";
      pDoc["data_source"] = "prototype";
      char pBuf[192];
      serializeJson(pDoc, pBuf);
      mqtt.publish("healthmesh/criticalguard/power", pBuf);

      JsonDocument eDoc;
      eDoc["temperature"] = temp;
      eDoc["humidity"] = hum;
      eDoc["water_level"] = waterRaw;
      eDoc["data_source"] = "prototype";
      char eBuf[192];
      serializeJson(eDoc, eBuf);
      mqtt.publish("healthmesh/criticalguard/environment", eBuf);
    }
  }
}
