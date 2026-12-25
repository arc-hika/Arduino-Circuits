int j=1;
int dly=1200;
String str="j = ";
void setup()
{
 Serial.begin(9600);
}

void loop()
{
 
 Serial.println(str + j);
 delay(dly);
 j=j+1;
  
}