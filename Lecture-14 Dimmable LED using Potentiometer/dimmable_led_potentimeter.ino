int myPin=A2;
int readVal;
float v2;
float LedVal;
int dly=750;
int gPin=6;
void setup(){
  pinMode(myPin, INPUT);
  pinMode(gPin, OUTPUT);
  Serial.begin(9600);
}

void loop(){
  v2=analogRead(myPin);
  LedVal=(255./1023.)*v2;
  analogWrite(gPin,LedVal);
  Serial.println(LedVal);
  delay(dly);
}
    