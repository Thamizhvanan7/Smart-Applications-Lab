#include <Servo.h>
#include <Stepper.h>

const int RELAY = 7;
const int BUTTON = 6;
Servo gate;

const int stepsPerRev = 2048;
Stepper motor(stepsPerRev, 2, 4, 3, 5);

void setup() {
  pinMode(RELAY, OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);
  gate.attach(9);
  gate.write(0);
  motor.setSpeed(10);
  digitalWrite(RELAY, LOW);
}

void loop() {
  if (digitalRead(BUTTON) == LOW) {
    digitalWrite(RELAY, HIGH); // Check active-LOW relay modules
    gate.write(90);
    motor.step(256);
    delay(1000);
    motor.step(-256);
    gate.write(0);
    digitalWrite(RELAY, LOW);
    delay(500);
  }
}
