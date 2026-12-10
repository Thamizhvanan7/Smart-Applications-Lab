const int GAS_PIN = A0;
const int LED_PIN = 8;
const int BUZZER_PIN = 9;
const int GAS_LIMIT = 450;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  int value = analogRead(GAS_PIN);
  bool alarm = value >= GAS_LIMIT;

  digitalWrite(LED_PIN, alarm ? HIGH : LOW);
  digitalWrite(BUZZER_PIN, alarm ? HIGH : LOW);

  Serial.print("Gas sensor raw value = ");
  Serial.println(value);
  delay(500);
}
