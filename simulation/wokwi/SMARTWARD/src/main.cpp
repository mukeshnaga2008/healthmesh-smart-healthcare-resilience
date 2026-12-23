// HEALTHMESH SMARTWARD — Wokwi Simulation (SIMULATION ONLY)
#include <Arduino.h>
#include <Wire.h>
#include <ArduinoJson.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

constexpr int BED_PINS[4] = {32, 33, 34, 35};
constexpr int IR_OUTER = 25;
constexpr int IR_INNER = 26;
constexpr int LED_PIN = 2;

Adafruit_SSD1306 display(128, 64, &Wire, -1);
int entryCount = 0;
int exitCount = 0;
unsigned long lastPrint = 0;

void setup() {
  Serial.begin(115200);
  pinMode(IR_OUTER, INPUT_PULLUP);
  pinMode(IR_INNER, INPUT_PULLUP);
  pinMode(LED_PIN, OUTPUT);
  Wire.begin(21, 22);
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
}

void loop() {
  if (digitalRead(IR_OUTER) == LOW) { entryCount++; delay(200); }
  if (digitalRead(IR_INNER) == LOW) { exitCount++; delay(200); }

  if (millis() - lastPrint >= 1500) {
    lastPrint = millis();
    int occ = 0;
    for (int i = 0; i < 4; i++) {
      int val = analogRead(BED_PINS[i]);
      bool isOcc = val > 1500;
      if (isOcc) occ++;
      JsonDocument doc;
      doc["bed_id"] = String("BED-0") + String(i + 1);
      doc["occupancy_status"] = isOcc ? "occupied" : "vacant";
      doc["pressure_value"] = val;
      doc["entry_count"] = entryCount;
      doc["exit_count"] = exitCount;
      doc["data_source"] = "simulated_scenario";
      serializeJson(doc, Serial);
      Serial.println();
    }
    digitalWrite(LED_PIN, occ > 0 ? HIGH : LOW);
    display.clearDisplay();
    display.setTextSize(1);
    display.setTextColor(SSD1306_WHITE);
    display.setCursor(0, 0);
    display.printf("SMARTWARD [SIM]\nOcc: %d/4\nIn:%d Out:%d", occ, entryCount, exitCount);
    display.display();
  }
}
