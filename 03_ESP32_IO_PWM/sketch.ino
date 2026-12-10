const int LED_PIN = 2;
const int BUTTON_PIN = 4;
const int ADC_PIN = 34;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  Serial.begin(115200);
}

void loop() {
  int button = digitalRead(BUTTON_PIN);
  int raw = analogRead(ADC_PIN);
  int pwm = map(raw, 0, 4095, 0, 255);

  analogWrite(LED_PIN, button == LOW ? pwm : 0);

  Serial.print("ADC=");
  Serial.print(raw);
  Serial.print(" PWM=");
  Serial.println(button == LOW ? pwm : 0);
  delay(200);
}
