#include<bits/stdc++.h>
#include <Servo.h>
Servo myservo,myservo1;
int ldrLeft = A0;
int ldrRight = A1;
int ld = 7;
int lgt = 11;
int pos = 90;
int ir = 3;
void setup() 
{
  myservo.attach(6);
 
  myservo.write(pos);
  //pinMode(lgt, OUTPUT);
  pinMode(ldrLeft, INPUT);
  pinMode(ir, INPUT);
  pinMode(ldrRight, INPUT);
  Serial.begin(9600);Serial.println("hello");
  analogWrite(lgt, 250);
    delay(1000);
}
void loop() 
{
  int ldr_data=digitalRead(ir);
 int light=digitalRead(ld);
 if(light==HIGH)
 {
 if(ldr_data==LOW)
 {
   analogWrite(lgt, 250);
 }
 else 
 
 {
  analogWrite(lgt, 70);
 }
 
  }
 else 
 {
  analogWrite(lgt, 0);
 }

  int leftValue = analogRead(ldrLeft);
  int rightValue = analogRead(ldrRight);
  Serial.println(leftValue);
  Serial.println(rightValue);
  int diff = leftValue - rightValue;
  if (abs(diff) > 240) 
  {
    if (diff > 0 && pos < 150) 
    {
      pos++;
    } 
    else if (diff < 0 && pos > 0) 
    {
      pos--;
    }
    myservo.write(pos);
  }
  delay(50);
}