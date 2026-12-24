/**********************************************************************
* Filename    : Doorbell
* Description : Sound an active buzzer when a button is held
* Author      : Shane
* Modification: 24/12/2026
**********************************************************************/
#define BUZZER_PIN 14
#define BUTTON_PIN 21

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(BUTTON_PIN) == LOW) {
    digitalWrite(BUZZER_PIN, HIGH);
  }

  else {
    digitalWrite(BUZZER_PIN, LOW);
  }
}