#include "button.h"
#include "led.h"

Button sinyal(1);
Led yangin(8);
Led nukleer(9);

void setup() {
  yangin.setType("on", 1);
  nukleer.setType("on ", 1);
}
void loop() {
 
 
 
  sinyal .check();
  if     (sinyal.keyDown)   
  {
       nukleer.setType("off", 1);
    yangin .setType("flipFlop", 1000); 
    
  }
  
  if (sinyal.pullUp) {
    yangin.setType("off", 1) ;
    nukleer.setType("flipFlop", 1000);
    
  }

  
  yangin.check();

  
  nukleer.check();

  
}
