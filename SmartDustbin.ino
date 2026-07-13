#include <Servo.h>
Servo lid;
const int trig=9, echo=10, servoPin=3;
long duration; int distance;
void setup(){
 pinMode(trig,OUTPUT); pinMode(echo,INPUT);
 lid.attach(servoPin); lid.write(0);
}
int readCM(){
 digitalWrite(trig,LOW); delayMicroseconds(2);
 digitalWrite(trig,HIGH); delayMicroseconds(10);
 digitalWrite(trig,LOW);
 duration=pulseIn(echo,HIGH,30000);
 return duration*0.034/2;
}
void loop(){
 distance=readCM();
 if(distance>0 && distance<20){
   lid.write(90);
   delay(3000);
   lid.write(0);
   delay(1000);
 }
 delay(100);
}
