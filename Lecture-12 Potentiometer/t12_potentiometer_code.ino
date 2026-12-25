int readpin=A2;
int readVal;
float v2;
int dly=500;
void setup()
{
Serial.begin(9600);
}

void loop()
{
  readVal=analogRead(readpin);
  v2=(5./1023.0)*readVal;
  Serial.println(v2);
  delay(dly); 
}