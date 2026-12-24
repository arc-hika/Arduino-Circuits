int redLed=13;
int dit=250;
int dah=700;
int longW=2000;
String myName="Arcs";
void setup()
{
  pinMode(redLed,OUTPUT);
}

void loop()
{
  digitalWrite(redLed,HIGH);
  delay(dit); 
  digitalWrite(redLed,LOW);
  delay(dit);
  digitalWrite(redLed,HIGH);
  delay(dit); 
  digitalWrite(redLed,LOW);
  delay(dit);
  digitalWrite(redLed,HIGH);
  delay(dit); 
  digitalWrite(redLed,LOW);
  delay(dit);


  digitalWrite(redLed,HIGH);
  delay(dah); 
  digitalWrite(redLed,LOW);
  delay(dah);
  digitalWrite(redLed,HIGH);
  delay(dah); 
  digitalWrite(redLed,LOW);
  delay(dah);
  digitalWrite(redLed,HIGH);
  delay(dah); 
  digitalWrite(redLed,LOW);
  delay(dah);

  
 
  digitalWrite(redLed,HIGH);
  delay(dit); 
  digitalWrite(redLed,LOW);
  delay(dit);
  digitalWrite(redLed,HIGH);
  delay(dit); 
  digitalWrite(redLed,LOW);
  delay(dit);
  digitalWrite(redLed,HIGH);
  delay(dit); 
  digitalWrite(redLed,LOW);
  delay(dit);

delay(longW);

}