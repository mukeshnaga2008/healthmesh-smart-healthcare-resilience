// HEALTHMESH CRITICALGUARD — Wokwi Simulation (SIMULATION ONLY)
#include <Arduino.h>
#include <Wire.h>
#include <DHT.h>
#include <ArduinoJson.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

constexpr int DHT_PIN = 15;
constexpr int POT_POWER = 35;
constexpr int POT_WATER = 34;
constexpr int BUZZER_PIN = 18;
constexpr int LED_ALERT = 19;

DHT dht(DHT_PIN, DHT22);
Adafruit_SSD1306 display(128, 64, &Wire, -1);
unsigned long lastPoll = 0;

void setup() {
  Serial.begin(115200);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_ALERT, OUTPUT);
  Wire.begin(21, 22);
  dht.begin();
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
}

void loop() {
  if (millis() - lastPoll >= 1500) {
    lastPoll = millis();
    float t = dht.readTemperature();
    float h = dht.readHumidity();
    float simVoltage = (analogRead(POT_POWER) / 4095.0f) * 5.0f;
    float simWater = (analogRead(POT_WATER) / 4095.0f) * 100.0f;
    bool alert = simVoltage < 4.2f || simWater < 25.0f;

    digitalWrite(LED_ALERT, alert ? HIGH : LOW);
    if (alert) tone(BUZZER_PIN, 1000, 150);

    JsonDocument doc;
    doc["temperature"] = isnan(t) ? 0.0f : t;
    doc["humidity"] = isnan(h) ? 0.0f : h;
    doc["voltage"] = simVoltage;
    doc["water_level"] = simWater;
    doc["power_status"] = simVoltage < 4.2f ? "interrupted" : "nominal";
    doc["data_source"] = "simulated_scenario";
    serializeJson(doc, Serial);
    Serial.println();

    display.clearDisplay();
    display.setTextSize(1);
    display.setTextColor(SSD1306_WHITE);
    display.setCursor(0, 0);
    display.printf("CRITICALGUARD [SIM]\nV: %.2fV  W: %.0f%%\nStatus: %s",
                   simVoltage, simWater, alert ? "ALERT" : "OK");
    display.display();
  }
}
