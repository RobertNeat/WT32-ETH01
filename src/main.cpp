#include <Arduino.h>

unsigned long i=0;

void setup() {
    Serial.begin(115200);
    Serial.println("WT32-ETH01 Initialization...");
}

void loop() {   
    Serial.print("Working...");
    Serial.println(i);
    i++;
    delay(5000);
}