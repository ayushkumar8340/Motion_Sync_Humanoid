int pot =1;
void setup(){
  Serial.begin(9600);
  
}
void loop()
{  int x=digitalRead(pot);
Serial.println(x);
delay(100);
if(x==0){
  Serial.println("touch");
}


  
}


