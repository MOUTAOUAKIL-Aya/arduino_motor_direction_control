int IN1=11 ; int IN2 =10 ; int EN1=9; int S=13; int P=A0;
int z; int x; int y ;
void setup ()
{
  pinMode(IN1,OUTPUT);
  pinMode(IN2,OUTPUT);
  pinMode(EN1,OUTPUT);
  pinMode(P,INPUT);
  pinMode(S,INPUT);
}

void loop ()
{
  z=digitalRead(S);
  x=analogRead(P);
  y=map(x,0,1023,0,255);
 analogWrite(EN1,y);
  if (z==HIGH)
  {
    digitalWrite(IN1,HIGH);
    digitalWrite(IN2,LOW);
    
  }
  else
  {
    digitalWrite(IN1,LOW);
    digitalWrite(IN2,HIGH);
    
  }
}
