int rPin=9;
int gPin=10;
int bPin=11;
String s1="Enter the colour you want";
String myColour;

void setup()
{
  Serial.begin(9600);
  pinMode(rPin, OUTPUT);
  pinMode(gPin, OUTPUT);
  pinMode(bPin, OUTPUT);
}

void loop()
{
 Serial.println(s1);
 while(Serial.available()==0)
 {
 }
 myColour=Serial.readString();
 if(myColour=="blue")
 {digitalWrite(bPin,HIGH);
  digitalWrite(gPin,LOW);
  digitalWrite(rPin,LOW);
  }
   if(myColour=="green")
 {digitalWrite(gPin,HIGH);
  digitalWrite(bPin,LOW);
  digitalWrite(rPin,LOW);
  }
   if(myColour=="red")
 {digitalWrite(rPin,HIGH);
  digitalWrite(gPin,LOW);
  digitalWrite(bPin,LOW);
  }
}