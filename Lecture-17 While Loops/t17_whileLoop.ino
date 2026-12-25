int j;
int dly=1000;
void setup()
{
  Serial.begin(9600);
  pinMode(A3, OUTPUT);
}

void loop()
{
  j=1;
  while(j<10)
  {
    Serial.println(j);
    j=j+1;
  digitalWrite(A3, HIGH);
  delay(dly);
  digitalWrite(A3, LOW);
  }}