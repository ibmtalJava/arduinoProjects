#include "button.h"

Button salonAnahtar(5);
void setup() {

}
void loop() {
 salonAnahtar.check();

 if(salonAnahtar.keyDown){
  //salonun lambasını yak
 }
 salonAnahtar.clear();
}
