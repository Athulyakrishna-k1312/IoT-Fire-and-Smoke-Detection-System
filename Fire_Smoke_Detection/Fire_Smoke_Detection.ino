
#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "SMOKE OR FIRE ALERT"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_AUTH_TOKEN"

#define BLYNK_PRINT Serial

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include "driver/gpio.h"

// Wi-Fi Credentials
char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASSWORD";

// Pin Configuration
const int MQ2_PIN = 32;      // MQ-2 DOUT
const int FLAME_PIN = 35;    // Flame sensor DOUT
const int BUZZER_PIN = 26;   // Buzzer positive

const int DETECTED = LOW;

bool buzzerState = false;

unsigned long lastToggle = 0;
unsigned long lastPrint = 0;
unsigned long lastNotification = 0;

BlynkTimer timer;

// Buzzer control
void setBuzzer(bool on) {
  buzzerState = on;
  digitalWrite(BUZZER_PIN, on ? HIGH : LOW);
}

// Read sensors and update Blynk
void checkSensorsAndNotify() {

  bool smoke = (digitalRead(MQ2_PIN) == DETECTED);
  bool flame = (digitalRead(FLAME_PIN) == DETECTED);

  // Update Blynk datastreams
  Blynk.virtualWrite(V0, smoke ? 1 : 0);
  Blynk.virtualWrite(V1, flame ? 1 : 0);

  // Send notifications with a 10-second interval
  if (millis() - lastNotification >= 10000) {

    if (flame) {
      Blynk.logEvent("fire_alert", "Fire detected!");
      lastNotification = millis();
    }
    else if (smoke) {
      Blynk.logEvent("smoke_alert", "Smoke detected!");
      lastNotification = millis();
    }
  }
}

void setup() {

  Serial.begin(115200);

  pinMode(MQ2_PIN, INPUT);
  pinMode(FLAME_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  gpio_set_drive_capability(
    (gpio_num_t)BUZZER_PIN,
    GPIO_DRIVE_CAP_3
  );

  setBuzzer(false);

  Serial.println("Connecting to WiFi and Blynk...");

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);

  // Update sensor values every second
  timer.setInterval(1000L, checkSensorsAndNotify);

  Serial.println("Warming up MQ-2 (20 seconds)...");
  delay(20000);

  Serial.println("System ready");
}

void loop() {

  Blynk.run();
  timer.run();

  bool smoke = (digitalRead(MQ2_PIN) == DETECTED);
  bool flame = (digitalRead(FLAME_PIN) == DETECTED);

  // Display sensor status on Serial Monitor
  if (millis() - lastPrint >= 1000) {

    lastPrint = millis();

    Serial.print("Smoke: ");
    Serial.print(smoke ? "YES" : "No");

    Serial.print(" | Flame: ");
    Serial.println(flame ? "YES" : "No");
  }

  // Buzzer alert patterns
  unsigned long interval = 0;

  if (flame) {
    interval = 150;  // Fast beeping for fire
  }
  else if (smoke) {
    interval = 500;  // Slower beeping for smoke
  }

  if (interval == 0) {
    setBuzzer(false);
  }
  else if (millis() - lastToggle >= interval) {

    lastToggle = millis();
    setBuzzer(!buzzerState);
  }
}
