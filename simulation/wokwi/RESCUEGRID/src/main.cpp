// HEALTHMESH RESCUEGRID — Wokwi Simulation (SIMULATION ONLY)
#include <Arduino.h>
#include <Wire.h>
#include <ArduinoJson.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

constexpr int FAULT_SW = 25;
constexpr int HB_BTN = 14;
constexpr int RELAY_PIN = 26;
constexpr int BUZZER_PIN = 18;
constexpr int LED_BACKUP = 27;

Adafruit_SSD1306 display(128, 64, &Wire, -1);
unsigned long lastHbMs = 0;
unsigned long lastLogMs = 0;

void setup() {
  Serial.begin(115200);
  pinMode(FAULT_SW, INPUT);
  pinMode(HB_BTN, INPUT_PULLUP);
  pinMode(RELAY_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_BACKUP, OUTPUT);
  Wire.begin(21, 22);
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  lastHbMs = millis();
}

void loop() {
  if (digitalRead(HB_BTN) == LOW) lastHbMs = millis();

  bool faultActive = digitalRead(FAULT_SW) == HIGH;
  bool missingNode = (millis() - lastHbMs) > 8000;

  digitalWrite(RELAY_PIN, faultActive ? HIGH : LOW);
  digitalWrite(LED_BACKUP, faultActive ? HIGH : LOW);
  if (faultActive || missingNode) tone(BUZZER_PIN, 1200, 120);

  if (millis() - lastLogMs >= 1500) {
    lastLogMs = millis();
    JsonDocument doc;
    doc["node_id"] = "ESP32-NODE-03";
    doc["communication_status"] = missingNode ? "timeout" : "online";
    doc["heartbeat_status"] = missingNode ? "missing" : "active";
    doc["alert_type"] = faultActive ? "dc_backup_transfer" : (missingNode ? "node_timeout" : "none");
    doc["backup_status"] = faultActive ? "backup_active" : "standby";
    doc["data_source"] = "simulated_scenario";
    serializeJson(doc, Serial);
    Serial.println();

    display.clearDisplay();
    display.setTextSize(1);
    display.setTextColor(SSD1306_WHITE);
    display.setCursor(0, 0);
    display.printf("RESCUEGRID [SIM]\nBackup: %s\nNode: %s",
                   faultActive ? "ACTIVE" : "STANDBY",
                   missingNode ? "TIMEOUT" : "OK");
    display.display();
  }
}
