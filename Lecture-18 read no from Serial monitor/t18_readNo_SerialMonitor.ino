int myNo;
int i;
int rPin=A3;
int dly=300;
int r;
String msg="Enter Number of blinks:";
String msg2="Enter radius of a circle:";
String msg3="Area of circle is:";
void setup()
{
  Serial.begin(9600);
  pinMode(A3, OUTPUT);
}

void loop()
{
 Serial.println(msg);
  while(Serial.available()==0)
  {
  }
 myNo=Serial.parseInt();
 for(i=0;i<myNo;i++)
 {
  digitalWrite(rPin,HIGH);
  delay(dly);
  digitalWrite(rPin,LOW);
  delay(dly);
  }
Serial.println(msg2);
while(Serial.available()==0)
  {
  }
 r=Serial.parseInt();
Serial.println(msg3);
Serial.println(3.14*r*r);
}