#include<Servo.h>
Servo s1;
Servo s2;
Servo s3;
Servo s4;              //right claw
void setup(){
  Serial.begin(9600);
  s1.attach(2);
  s2.attach(3);
  s3.attach(4);
  s4.attach(5);
  s2.write(180);
  s1.write(30);
  s3.write(0);
  s4.write(0);
Serial.flush();
}
void loop(){
  int k;
  int a;
  int b;
  int v;
  int h;
  int y;
  int q;
  int f;
int x= Serial.read()-'0';
a=x;
if(a==4){ 
                          //hi gesture
  for(int j=0;j<90;j++)
  {
    s1.write(j);
   
  }
  for(int m=0;m<90;m++){
    s2.write(m);
  }
  for(int r=0;r<2;r++){
  for( k=0;k<=120;k++){
    s3.write(k);
    delay(10);
    }
  for(k=120;k>=0;k--){
    s3.write(k);
    delay(10);
  }
  }
s1.write(30);
  s2.write(180);
  
}
  if (x==5)
 {  
  s2.write(150);     
  for(int i=0;i<3;i++){
  for(v=0;v<=45;v++){
  
  s4.write(v);
  delay(10);
  }
  
  for(v=45;v>0;v--){
    s4.write(v);
    delay(10);
  }
  
  }  
  s2.write(180);
 }

if (x==6){
  
  for(int t=0;t<60;t++){
    s1.write(t);
  delay(10);
  }
  s4.write(45);
for(int e=0;e<3;e++){
  for(a=0;a<=90;a++){
    s3.write(a);
    delay(10);
  }
  for(a=90;a>0;a--){
    s3.write(a);
    delay(10);
  }
  
}
s4.write(0);
s1.write(30);
}
if(x==7){
  for(b=0;b<2;b++)
  {
    for(h=0;h<=100;h++){
      s1.write(h);
      delay(10);
      }
      for(h=100;h>30;h--){
        s1.write(h);
      delay(10);
      }
    for(q=180;q>=0;q--){
      s2.write(q);
      delay(10);
      }
      for(q=0;q<180;q++){
        s2.write(q);
      delay(10);
      }
      for(v=0;v<=90;v++){
      s3.write(v);
      delay(10);
      }
      for(v=90;v>0;v--){
        s3.write(v);
      delay(10);
      }
        for(f=0;f<=90;f++){
      s4.write(f);
      delay(10);
      }
      for(f=90;f>0;f--){
        s4.write(f);
      delay(10);
      }
      
    }
    s1.write(30);
      s2.write(180);
      s3.write(0);
      s4.write(0);
}

}

