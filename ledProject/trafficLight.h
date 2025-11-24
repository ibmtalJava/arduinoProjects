class TrafficLight{
  private:
    int pin1,pin2;
    long timer,counter;
  public:
    TrafficLight(int p1,int p2){
      pin1=p1;
      pin2=p2;
      pinMode(pin1,OUTPUT);
      pinMode(pin2,OUTPUT);
      digitalWrite(pin1,0);
      digitalWrite(pin2,0);
      timer=0;
      counter=0;
    }
    void check(){
      counter--;

        
      if(counter<=0) counter=timer;
    }
};
