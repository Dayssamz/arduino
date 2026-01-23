#define CAPTEUR_LUM A0
// Broche analogique du GT541
void setup() {
Serial. begin (9600); // Baud rate
Serial.println("Lecture du capteur de luminosité GT541");
}
void loop() {
int valeurLum = analogRead (CAPTEUR_LUM); // Valeur entre 0 et 1023
// Conversion en pourcentage (optionnel)
float pourcentage = (valeurLum / 1023.0) * 100.0;
Serial.print ("Luminosité brute: ");
Serial.print (valeurLum);
Serial.print(" | Luminosité: ");
Serial.print (pourcentage);
Serial.printin(" %") ;
delay(1000);
