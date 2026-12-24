int readpin=A3;
float v2=0;
int dly=500;
int readVal;
void setup()
{
  pinMode(readpin, INPUT);
  Serial.begin(9600);
}

void loop()
{
  readVal=analogRead(readpin);
  v2=(5./1023.)*readVal;
  Serial.println(v2);
  delay(dly);
  
}