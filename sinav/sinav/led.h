class Led{
  private:
    int pin=0;
    long timer=0;
    long counter=0;
  public:
  boolean pullDown;
  boolean pullUp;
    String type;
    Led(int p1){
      pin=p1;
      pinMode(pin,OUTPUT);
      digitalWrite(pin,0);
      type="off";
    }
    void setType(String p1,long p2){
       type=p1;
       timer=p2;
       counter=timer;
    }
    void check(){
      counter--;
      if(type=="off") ledOff();
      if(type=="on") ledOn();
      if(type=="timeOn") timeOn();
      if(type=="flipFlop") flipFlop();
      
      if(counter<=0) counter=timer;
      
    }
    void timeOn(){
        if(counter>0) {
          digitalWrite(pin,1);  
        }
        else{
          type="off"; 
        }
    }

    void flipFlop(){
        //yarısına kadar yan
        //yarısından sonra sönecek
        if(counter>timer/2){
          digitalWrite(pin,1);  
        }
        else{
          digitalWrite(pin,0);  
          
        }
    }
    void ledOff(){
        digitalWrite(pin,0);
    }
    void ledOn(){
        digitalWrite(pin,1);
    }
 
};
