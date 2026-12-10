const int TRIG = 9;
const int ECHO = 10;
const int LED = 8;
const float THRESHOLD_CM = 20.0;

void setup() {
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  pinMode(LED, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  long us = pulseIn(ECHO, HIGH, 30000);
  float distance = us > 0 ? (us * 0.0343f) / 2.0f : -1;

  if (distance > 0) {
    Serial.print("Distance = ");
    Serial.print(distance, 1);
    Serial.println(" cm");
    digitalWrite(LED, distance <= THRESHOLD_CM ? HIGH : LOW);
  } else {
    Serial.println("No echo");
    digitalWrite(LED, LOW);
  }
  delay(100);
}
