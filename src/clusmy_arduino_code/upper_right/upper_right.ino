#include<Servo.h>
Servo myservo1;  
Servo myservo2;  
Servo myservo3;  
int potpin1 = 0;
int potpin2 = 1;
int potpin3 = 2;
int val1;    
int val2;
int val3;
void setup(){
 myservo1.attach(2);
  myservo2.attach(3);
 
  
  
  myservo3.attach(4);}
  void loop(){
  
  val1 = analogRead(potpin1);            
  val1 = map(val1,0,400, 10,170);    
  myservo1.write(val1);                  
  delay(15);                           
val2 = analogRead(potpin2);            
  val2 = map(val2, 512,  0, 180,0);     
  myservo2.write(val2);                  
  delay(15);                           
val3 = analogRead(potpin3);            
  val3 = map(val3, 1000, 30, 10, 170);    
  myservo3.write(val3);                 
  delay(15);             
  }
