int yPin=6;
int rPin=5;
int rTime=500;
int yTime=500;
int yBlink=3;
int rBlink=5;
int dly=700;
int i;
int j;
void setup()
{
  pinMode(yPin, OUTPUT);
  pinMode(rPin, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  for(i=0;i<yBlink;i++)
  {
    digitalWrite(yPin, HIGH);
  delay(yTime); 
  digitalWrite(yPin, LOW);
  delay(yTime);
  }
  
 for(j=0;j<rBlink;j++)
 {digitalWrite(rPin, HIGH);
  delay(rTime); 
  digitalWrite(rPin, LOW);
  delay(rTime);
 }  
 for(j=1;j<=10;j++)
 {Serial.println(j);
   delay(dly);
 }
  
  
  
}