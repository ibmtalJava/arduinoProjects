class Hcsr04{
  private:
    int echoPin=10;
    int trigPin=9;
  public:
    long zaman;
    long mesafe;


    Hcsr04(int d1,int d2){
      echoPin=d1;
      trigPin=d2;
      pinMode(trigPin,OUTPUT);
      pinMode(echoPin,INPUT);
    }
    void check(){
        //ortamdaki sinyali temizleme
        digitalWrite(trigPin,0);
        delayMicroseconds(5);
        //ses dalgasını ortama yollama
        digitalWrite(trigPin,1);
        delayMicroseconds(10);
        digitalWrite(trigPin,0);
        zaman = pulseIn(echoPin, HIGH);
        mesafe= (zaman /29.1)/2;
      
    }

};
