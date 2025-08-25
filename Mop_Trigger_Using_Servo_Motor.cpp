#include <Servo.h>
Servo mopServo;

void setup() {
  mopServo.attach(11);  // Servo on pin 11
  mopServo.write(90);   // Neutral position
}

void triggerMop() {
  mopServo.write(45);   // Mop down
  delay(1000);          // Wait
  mopServo.write(90);   // Mop up
}
