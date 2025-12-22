class Button {
    int pin;
    int lastState;
    int state;
 
  private:
   int sayac = 10000;  
  public:
    boolean keyDown;
    boolean keyUp;
    boolean pullDown;
    boolean pullUp;
    Button(int p1) {
      pin = p1;
      pinMode(pin, INPUT);
      state = digitalRead(pin);
      lastState = state;
      checkState();
    }
    Button(int p1,int p2) {
      pin = p1;
      sayac=p2;
      pinMode(pin, INPUT);
      state = digitalRead(pin);
      lastState = state;
      checkState();
    }
    void checkState() {
      keyDown = false;
      keyUp = false;
      pullDown = false;
      pullUp = false;
      if (lastState == 0 && state == 0) {
        keyUp = true;
      }
      if (lastState == 0 && state == 1) {
        pullDown = true;
      }
      if (lastState == 1 && state == 1) {
        keyDown = true;
      }
      if (lastState == 1 && state == 0) {
        pullUp = true;
      }
    }
    void check() {
      pullDown = false;
      pullUp = false;      
      
      sayac--;
      if (sayac == 0) {
        state = digitalRead(pin);
        checkState();
        lastState = state;
        sayac=10000;
      }
pullDown=false;
pullUp=false;
    }
 

};
