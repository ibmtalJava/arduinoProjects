#include "button.h"
#include "led.h"
Button anahtar(3,10000);
Led isik(8);
void setup() {
 
}

void loop() {
 anahtar.check();
  if(anahtar.pullDown){
    switch (isik.type) {
      case 'on':
         isik.setType("flipflop",10000); 
        break;
      case 'flipflop':
         isik.setType("timeOn",10000); 
        break;
      default :
         isik.setType("on",10000); 
        break;
    }

  }
 
 isik.check();
}
