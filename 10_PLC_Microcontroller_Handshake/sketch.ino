const int PLC_CMD = 4;
const int MCU_READY = 16;
const int MCU_DONE = 17;
const int FAULT = 18;

void setup() {
  pinMode(PLC_CMD, INPUT_PULLDOWN);
  pinMode(MCU_READY, OUTPUT);
  pinMode(MCU_DONE, OUTPUT);
  pinMode(FAULT, OUTPUT);
  digitalWrite(MCU_DONE, LOW);
  digitalWrite(FAULT, LOW);
}

void loop() {
  digitalWrite(MCU_READY, HIGH);
  digitalWrite(FAULT, LOW);

  if (digitalRead(PLC_CMD) == HIGH) {
    delay(2000); // simulated process duration
    digitalWrite(MCU_DONE, HIGH);

    while (digitalRead(PLC_CMD) == HIGH) {
      delay(10);
    }

    digitalWrite(MCU_DONE, LOW);
  }
}
