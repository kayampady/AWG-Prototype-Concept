/*
  Atmospheric Water Generator (AWG) - Prototype Concept
  -----------------------------------------------------
  Mock Arduino code for demonstrating basic logic of 
  desiccant-based condensation and monitoring.

  Components:
  - DHT22 (Humidity & Temperature sensor)
  - Relay module (controls Peltier or cooling unit)
  - LED (system status)
*/

#include <DHT.h>

#define DHTPIN 2        // DHT sensor connected to digital pin 2
#define DHTTYPE DHT11   // or DHT22
#define RELAY_PIN 3     // Relay connected to digital pin 3
#define LED_PIN 4       // LED for system status

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  pinMode(RELAY_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);
  
  dht.begin();
  Serial.println("AWG Prototype System Initializing...");
}

void loop() {
  delay(2000);  // Wait for 2 seconds between readings
  
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature();
  
  // Check if sensor data is valid
  if (isnan(humidity) || isnan(temperature)) {
    Serial.println("Sensor read error!");
    digitalWrite(LED_PIN, LOW);
    return;
  }

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.print(" %, Temp: ");
  Serial.print(temperature);
  Serial.println(" °C");

  // Mock logic: Start condensation when humidity > 65% and temp between 20–35°C
  if (humidity > 65 && temperature >= 20 && temperature <= 35) {
    digitalWrite(RELAY_PIN, HIGH);  // Activate Peltier/cooling system
    digitalWrite(LED_PIN, HIGH);
    Serial.println("Condensation process ACTIVE");
  } else {
    digitalWrite(RELAY_PIN, LOW);
    digitalWrite(LED_PIN, LOW);
    Serial.println("Conditions not suitable for condensation");
  }
}
