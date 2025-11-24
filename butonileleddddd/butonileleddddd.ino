#include "button.h"
#include "led.h"
Button anahtar(4,10000);
Led isik(10);
void setup() {
 
}

void loop() {
 anahtar.check();
  if(anahtar.pullDown){
    isik.setType("timeOn",10000);
    
    
  }
 
 isik.check();
}
