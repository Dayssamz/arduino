#include <DHT.h>

#define DHTPIN 10        // Broche DATA du DHT11
#define DHTTYPE DHT11   // Type de capteur

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
  Serial.println("Lecture du capteur DHT11...");
}

void loop() {
  delay(2000); // Le DHT11 doit être lu toutes les 2 secondes minimum

  float humidite = dht.readHumidity();
  float temperature = dht.readTemperature(); // Celsius

  // Vérification si la lecture a échoué
  if (isnan(humidite) || isnan(temperature)) {
    Serial.println("Erreur de lecture du capteur DHT11 !");
    return;
  }

  Serial.print("Humidité: ");
  Serial.print(humidite);
  Serial.print(" %\t");

  Serial.print("Température: ");
  Serial.print(temperature);
  Serial.println(" °C");
}
