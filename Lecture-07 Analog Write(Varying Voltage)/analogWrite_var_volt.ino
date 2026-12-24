int redpin=9;
int bright=255;
int lessbright=200;
int mid=100;
int lowbright=50;
int low=0;
int dly=750;
void setup()
{
  pinMode(redpin, OUTPUT);
}

void loop()
{
  analogWrite(redpin, bright);
  delay(dly);
  analogWrite(redpin, lessbright);
  delay(dly);
  analogWrite(redpin, mid);
  delay(dly);
  analogWrite(redpin, lowbright);
  delay(dly);
  analogWrite(redpin, low);
  delay(dly);
  
}