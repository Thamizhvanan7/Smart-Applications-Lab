#include <DHT.h>

#define DHTPIN 7
#define DHTTYPE DHT22  // Select DHT11 instead if using a DHT11 component
#define LED_PIN 8
#define TEMP_LIMIT 30.0

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  dht.begin();
}

void loop() {
  float h = dht.readHumidity();
  float t = dht.readTemperature();

  if (isnan(h) || isnan(t)) {
    Serial.println("Sensor read failed");
    delay(2000);
    return;
  }

  Serial.print("Temperature: ");
  Serial.print(t);
  Serial.print(" C | Humidity: ");
  Serial.print(h);
  Serial.println(" %");

  digitalWrite(LED_PIN, t >= TEMP_LIMIT ? HIGH : LOW);
  delay(2500);
}
