
void setup()
{
  pinMode(13,OUTPUT);
}

void loop()
{
  digitalWrite(13, HIGH);
  delay(1000); 
  digitalWrite(LED_BUILTIN, LOW);
  delay(400); }