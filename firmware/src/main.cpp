#include <Arduino.h>

// Core LoRa Pager - Prototype 1 bring-up skeleton
// Pin assignments will be locked after Rev 1 display + LoRa + key expander wiring check.

void setup() {
    Serial.begin(115200);
    delay(500);
    Serial.println("[Core LoRa Pager] Boot OK - awaiting hardware pin map & RadioLib init.");
}

void loop() {
    delay(1000);
}
