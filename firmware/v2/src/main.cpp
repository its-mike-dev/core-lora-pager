#include <Arduino.h>
#include "hardware.h"

void setup() {
    Serial.begin(115200);
    Serial.println(lark::revision);
}

void loop() {
    delay(1000);
}
