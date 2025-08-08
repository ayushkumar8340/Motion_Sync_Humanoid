#include<Servo.h>
Servo myservo4;  
Servo myservo5;  
Servo myservo6;
//Servo myservo7;
//Servo myservo8;
int potpin4 = 4;
int potpin5 = 5;
int potpin6 = 6;
//int potpin7 = 7;
int val4;
int val5;
int val6;
//int val7;
void setup(){
      myservo4.attach(6);
myservo5.attach(7);
 myservo6.attach(8); 
 // myservo7.attach(9);
 
  Serial.begin(9600);
}
void loop(){
  val4 = analogRead(potpin4);            
  val4 = map(val4,1000, 600, 170, 10);   
  myservo4.write(val4);                
  delay(15);                           
val5 = analogRead(potpin5);            
  val5 = map(val5, 0, 600, 0, 180);   
  myservo5.write(val5);                
  delay(15);                           
val6 = analogRead(potpin6);            
  val6 = map(val6, 700,1023 , 0, 180);     
  myservo6.write(val6);                  
  
 delay(15);
// val7 = analogRead(potpin7);            
 // val7 = map(val7, 0,1023 , 0, 180);     
 // myservo7.write(val7);
                 
  //Serial.println(val7);
 delay(15);
 
}

