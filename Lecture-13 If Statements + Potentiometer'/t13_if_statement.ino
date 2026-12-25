int readpin=A2;
int readVal;
float v2;
int red=9;
int dly=500;
void setup()
{
Serial.begin(9600);
pinMode(red,OUTPUT);
}

void loop()
{
  readVal=analogRead(readpin);
  v2=(5./1023.0)*readVal;
  Serial.print("Potentiometers volatage is");
  Serial.println(v2);
  delay(dly); 
  if(v2>4){
   digitalWrite(red,HIGH); 
  }
  if(v2<4)
  {digitalWrite(red,LOW);
  }
}