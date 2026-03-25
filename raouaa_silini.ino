// Déclaration des broches utilisées
int boutonValide = 2;     // bouton pour passager valide
int boutonInvalide = 3;   // bouton pour passager invalide
int ledVerte = 4;         // LED verte (accès autorisé)
int ledRouge = 5;         // LED rouge (accès refusé)
int buzzer = 6;           // buzzer pour alerte

void setup() {

  // Configuration des boutons en entrée
  pinMode(boutonValide, INPUT);
  pinMode(boutonInvalide, INPUT);

  // Configuration des LEDs et buzzer en sortie
  pinMode(ledVerte, OUTPUT);
  pinMode(ledRouge, OUTPUT);
  pinMode(buzzer, OUTPUT);
}

void loop() {

  // Lecture de l'état des boutons
  int etatValide = digitalRead(boutonValide);
  int etatInvalide = digitalRead(boutonInvalide);

  // Si le bouton du passager valide est appuyé
  if (etatValide == HIGH) {

    digitalWrite(ledVerte, HIGH);   // allumer LED verte
    digitalWrite(ledRouge, LOW);    // éteindre LED rouge
    digitalWrite(buzzer, LOW);      // pas de son

  }

  // Si le bouton du passager invalide est appuyé
  else if (etatInvalide == HIGH) {

    digitalWrite(ledVerte, LOW);    // éteindre LED verte
    digitalWrite(ledRouge, HIGH);   // allumer LED rouge
    digitalWrite(buzzer, HIGH);     // activer buzzer

  }

  // Si aucun bouton n’est appuyé
  else {

    digitalWrite(ledVerte, LOW);
    digitalWrite(ledRouge, LOW);
    digitalWrite(buzzer, LOW);

  }
}