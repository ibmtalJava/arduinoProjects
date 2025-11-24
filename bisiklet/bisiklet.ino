#include "button.h"

Button devirSayaci(6);
int devir=0;
void setup() {
  // put your setup code here, to run once:

}

void loop() {
  devirSayaci.check();
  // put your main code here, to run repeatedly:
  if(devirSayaci.pullDown){
    devir++;  
  }

  devirSayaci.clear();
}
