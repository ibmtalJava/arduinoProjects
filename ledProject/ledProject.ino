#include "led.h"
Led signalRight(8);
void setup() {
 signalRight.setType("timeOn",500000);
}

void loop() {
 signalRight.check();
}
