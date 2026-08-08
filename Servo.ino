#include <Servo.h>

Servo servo1;


void setup() {
  // put your setup code here, to run once:
    Serial.begin(9600);
    servo1.attach(7);
}

void loop() {
  // put your main code here, to run repeatedly:
  int joystickValue = analogRead(A0);
  Serial.println("Joystick Value:");
  Serial.print(joystickValue);
  delay(100);
  int servoAngle = map(joystickValue, 0,1023,0,180);
  servo1.write(servoAngle);
  delay(100);
}
