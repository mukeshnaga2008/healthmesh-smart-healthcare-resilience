/**
 * HEALTHMESH — RESCUEGRID Firmware Template
 * Status: IN DEVELOPMENT (Not yet bench-tested on physical hardware)
 */
#include <Arduino.h>
#include <Wire.h>
#include <WiFi.h>
#include <PubSubClient.h>
#include <ArduinoJson.h>
#include <Adafruit_SSD1306.h>

#if __has_include("secrets.h")
  #include "secrets.h"
#else
  #include "secrets.h.example"
#endif

constexpr int DC_SWITCH_PIN = 26;
constexpr int BUZZER_PIN = 18;
constexpr int LED_BACKUP_PIN = 27;

Adafruit_SSD1306 display(128, 64, &Wire, -1);
WiFiClient wifiClient;
PubSubClient mqtt(wifiClient);
bool backupActive = false;
unsigned long lastHeartbeatMs = 0;

void onMqttMessage(char* topic, byte* payload, unsigned int length) {
  JsonDocument doc;
  if (deserializeJson(doc, payload, length) == DeserializationError::Ok) {
    const char* pState = doc["power_status"] | "nominal";
    bool shouldBackup = strcmp(pState, "interrupted") == 0;
    if (shouldBackup != backupActive) {
      backupActive = shouldBackup;
      digitalWrite(DC_SWITCH_PIN, backupActive ? HIGH : LOW);
      digitalWrite(LED_BACKUP_PIN, backupActive ? HIGH : LOW);
      digitalWrite(BUZZER_PIN, backupActive ? HIGH : LOW);

      JsonDocument alertDoc;
      alertDoc["node_id"] = "ESP32-NODE-03";
      alertDoc["alert_type"] = backupActive ? "dc_backup_transfer" : "primary_restored";
      alertDoc["backup_status"] = backupActive ? "backup_active" : "standby";
      alertDoc["data_source"] = "prototype";
      char out[192];
      serializeJson(alertDoc, out);
      mqtt.publish("healthmesh/rescuegrid/alerts", out);
    }
  }
}

void setup() {
  Serial.begin(115200);
  pinMode(DC_SWITCH_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_BACKUP_PIN, OUTPUT);
  Wire.begin(21, 22);
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);
  mqtt.setServer(MQTT_BROKER, MQTT_PORT);
  mqtt.setCallback(onMqttMessage);
}

void loop() {
  if (WiFi.status() == WL_CONNECTED && !mqtt.connected()) {
    if (mqtt.connect("healthmesh-rescuegrid")) {
      mqtt.subscribe("healthmesh/criticalguard/power");
    }
  }
  mqtt.loop();

  unsigned long now = millis();
  if (now - lastHeartbeatMs >= 3000) {
    lastHeartbeatMs = now;
    if (mqtt.connected()) {
      JsonDocument hb;
      hb["node_id"] = "ESP32-NODE-03";
      hb["heartbeat_status"] = "active";
      hb["backup_status"] = backupActive ? "backup_active" : "standby";
      hb["data_source"] = "prototype";
      char buf[160];
      serializeJson(hb, buf);
      mqtt.publish("healthmesh/rescuegrid/heartbeat", buf);
    }
  }
}
