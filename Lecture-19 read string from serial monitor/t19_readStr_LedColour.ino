String myName;
int i;
int gPin=9;
int rPin=10;
int bPin=11; 
int dly=300;
int r;
String rColor;
String s1=("Enter the  colour you want blinking");
String msg="Enter your name:";
String msg2="Hello ";
String msg3=" Welcome to arduino";
void setup()
{
  Serial.begin(9600);
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(11, OUTPUT);
}

void loop()
{
 Serial.println(msg);
  while(Serial.available()==0)
  {
  }
 myName=Serial.readString();

Serial.print(msg2);
Serial.print(myName);
  Serial.println(msg3);
Serial.println(s1);
  while(Serial.available()==0)
  {
  }
 rColor=Serial.readString();
 if (rColor=="red")
 { digitalWrite(10,HIGH);
  delay(dly);
  digitalWrite(10,LOW);
 }
 if (rColor=="green")
 { digitalWrite(9,HIGH);
  delay(dly);
  digitalWrite(9,LOW);
 }
 if (rColor=="blue")
 { digitalWrite(11,HIGH);
  delay(dly);
  digitalWrite(11,LOW);
 }
}