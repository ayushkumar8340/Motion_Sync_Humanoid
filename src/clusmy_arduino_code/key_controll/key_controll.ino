#include<Servo.h>
Servo s1;
int a=0;
int b;
Servo s2;
int c=180;
int d;
Servo s3;
int e=0;
int f;
Servo s4;
int g=0;
int h;
void setup(){
  s1.attach(2);
  s1.write(0);
  s2.attach(3);
  s2.write(180);
  s3.attach(4);
  s3.write(0);
  s4.attach(5);
  s4.write(0);
  Serial.begin(9600);
  
}
void loop(){
  int x= Serial.read()-'0';
  if(x==1){
    
    for(int j=a;j<=a+10;j++){
      
      s1.write(j);
      
    }
     a=a+10;
     
  }
  b=a;
if(x==2){
  for(int m=b;m<=b+10;m--){
    s1.write(m);
  }
b=b-10;
a=0;
}

  if(x==3){
    
    for(int q=c;q>=c-10;q--){
      
      s2.write(q);
      
    }
     c=c-10;
     
  }
  d=c;
if(x==4){
  for(int w=d;w<=d+10;w++){
    
    s2.write(w);
  }
d=d+10;
c=180;
}
  if(x==5){
    
    for(int r=e;r<=e+10;r++){
      
      
      s3.write(r);
      
    }
     e=e+10;
     
  }
  f=e;
if(x==6){
  for(int p=f;p<=f+10;p--){
    s3.write(p);
  }
f=f-10;
e=0;
}
  if(x==7){
    
    for(int o=g;o<=g+10;o++){
      
      s4.write(o);
      
    }
     g=g+10;
     
  }
  h=g;
if(x==8){
  for(int i=h;i<=h+10;i--){
    s4.write(i);
  }
h=h-10;
g=0;
}

}

