#include <ESP8266WiFi.h>
#include <KiwisIoT.h>
#include <DHT.h>

#define DHTPIN D4
#define DHTTYPE DHT11
#define MQ135_PIN A0

DHT dht(DHTPIN, DHTTYPE);

// WiFi credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Topic ID
const char* topic = "YOUR_TOPIC_ID";

KiwisIoT kiwisiot(ssid, pass, topic);

// Demonstration thresholds
const float TEMP_LIMIT = 35.0;
const float HUMIDITY_LIMIT = 75.0;
const int MQ135_LIMIT = 450;

void setup() {
  Serial.begin(115200);

  dht.begin();
  kiwisiot.begin();

  Serial.println("Dairy Farm Monitoring Started");
}

void loop() {
  kiwisiot.run();

  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();
  int airQuality = analogRead(MQ135_PIN);

  if (isnan(temperature) || isnan(humidity)) {
    Serial.println("DHT sensor reading failed!");
    delay(2000);
    return;
  }

  String status = "FARM ENVIRONMENT NORMAL";

  if (temperature > TEMP_LIMIT ||
      humidity > HUMIDITY_LIMIT ||
      airQuality > MQ135_LIMIT) {
    status = "CHECK FARM ENVIRONMENT";
  }

  // Send data to KiwisIoT
  kiwisiot.send("0", String(temperature));
  kiwisiot.send("1", String(humidity));
  kiwisiot.send("2", String(airQuality));
  kiwisiot.send("3", status);

  // Serial Monitor
  Serial.println("----------------------------");

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  Serial.print("MQ-135 Reading: ");
  Serial.println(airQuality);

  Serial.print("Farm Status: ");
  Serial.println(status);

  Serial.println("----------------------------");

  delay(2000);
}