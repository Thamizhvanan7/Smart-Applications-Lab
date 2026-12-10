const int LED_PIN = 8;
const int BUTTON_PIN = 2;
const int PWM_LED = 9;
const int POT_PIN = A0;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(PWM_LED, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  Serial.begin(115200);
}

void loop() {
  int button = digitalRead(BUTTON_PIN);
  int raw = analogRead(POT_PIN);
  int pwm = map(raw, 0, 1023, 0, 255);

  digitalWrite(LED_PIN, button == LOW ? HIGH : LOW);
  analogWrite(PWM_LED, pwm);

  Serial.print("ADC=");
  Serial.print(raw);
  Serial.print(" PWM=");
  Serial.println(pwm);
  delay(200);
}
