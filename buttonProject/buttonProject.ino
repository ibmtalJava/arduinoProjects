#include "button.h"

Button artir(8);
Button dronDevir(10,20);
Button azalt(10);
int sayac=0;
void setup() {
  Serial.begin(9600);
}

void loop() {
  artir.check();
  azalt.check();
  if(artir.pullDown==true){
    sayac++;
    Serial.println(sayac);
  }
  if(azalt.pullDown==true){
    sayac--;  
    Serial.println(sayac);
  }


}
