#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT22
#define LED_PIN 13
#define THRESHOLD 30.0

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
  pinMode(LED_PIN, OUTPUT);
  Serial.println("Sensor and Actuator Project Started");
}

void loop() {
  float temp = dht.readTemperature();

  if (isnan(temp)) {
    Serial.println("Sensor read failed!");
    return;
  }

  Serial.print("Temp: ");
  Serial.print(temp);
  Serial.print(" C | ");

  if (temp > THRESHOLD) {
    digitalWrite(LED_PIN, HIGH);
    Serial.println("LED: ON - Too Hot!");
  } else {
    digitalWrite(LED_PIN, LOW);
    Serial.println("LED: OFF - Normal");
  }
  delay(2000);
}
