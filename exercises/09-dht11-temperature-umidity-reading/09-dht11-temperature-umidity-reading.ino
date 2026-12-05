#include <DHT.h>

const int DHT_PIN = 4;

const unsigned long INTERVAL = 2000;
const int SAMPLE_COUNT = 10;

DHT dht(DHT_PIN, DHT11);

unsigned long prevTime = 0;

int counter = 0;

float temperatureSum = 0;
float humiditySum = 0;

void setup() {

  Serial.begin(115200);

  dht.begin();

}

void loop() {

  unsigned long currentTime = millis();

  if(currentTime - prevTime >= INTERVAL) {

    prevTime = currentTime;

    float temperature = dht.readTemperature();
    float humidity = dht.readHumidity();

    if(isnan(temperature) || isnan(humidity)) {

      Serial.println("Failed to read DHT11.");

      return;
    }

    temperatureSum += temperature;
    humiditySum += humidity;

    counter++;

    if(counter >= SAMPLE_COUNT) {

      float averageTemperature = temperatureSum / SAMPLE_COUNT;
      float averageHumidity = humiditySum / SAMPLE_COUNT;

      Serial.printf(
        "Temperature: %.1f C | Humidity: %.1f%%\n",
        averageTemperature,
        averageHumidity
      );

      counter = 0;
      temperatureSum = 0;
      humiditySum = 0;

    }
  }
}