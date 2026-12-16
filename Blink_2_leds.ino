// Définition des broches pour les deux LED
int led1 = 13;
int led2 = 12;

void setup() {                
  // Configuration des deux broches en sortie
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);     
}

void loop() {
  // Étape 1 : Allumer la LED 1 et éteindre la LED 2
  digitalWrite(led1, HIGH);
  digitalWrite(led2, LOW);
  delay(1000); // Attendre 1 seconde

  // Étape 2 : Éteindre la LED 1 et allumer la LED 2
  digitalWrite(led1, LOW);
  digitalWrite(led2, HIGH);
  delay(1000); // Attendre 1 seconde
}
