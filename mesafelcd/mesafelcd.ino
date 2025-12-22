#include "hcsr04.h"

Hcsr04 mesafe(10,9);
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}

void loop() {
  mesafe.check();
  Serial.println(mesafe.mesafe);
  delay(500);    
    
}
