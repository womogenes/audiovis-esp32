#include <Arduino.h>
#include <AudioTools.h>

#define LED_BUILTIN 2

unsigned long previousMillis = 0;
const long interval = 1;

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;

    digitalWrite(LED_BUILTIN, !digitalRead(LED_BUILTIN));
    Serial.println(currentMillis);
  }
}

/*
Compile Sketch

arduino-cli compile --fqbn esp32:esp32:esp32 ./
arduino-cli upload -p /dev/ttyUSB0 --fqbn esp32:esp32:esp32 ./
arduino-cli monitor -p /dev/ttyUSB0 --fqbn esp32:esp32:esp32 --config baudrate=115200
*/
