#include <Arduino.h>
const int ledPin = 13;                  // Pin where the LED is connected
const unsigned long interval = 1000;   // Interval time in milliseconds (1000 ms = 1 second)

unsigned long previousMillis = 0;      // Stores the last time the LED was toggled
bool ledState = LOW;                   // Current state of the LED (ON or OFF)

void setup() {
  pinMode(ledPin, OUTPUT);             // Set the LED pin as an output
}

void loop() {
  unsigned long currentMillis = millis();  // Get the current time

  // Check if the interval has passed
  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;        // Save the current time

    // Toggle the LED state
    ledState = !ledState;
    digitalWrite(ledPin, ledState);
  }
}
