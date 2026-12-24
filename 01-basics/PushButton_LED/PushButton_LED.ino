/**********************************************************************
* Filename    : Push Button
* Description : Make the LED light when button is pressed
* Author      : Shane
* Modification: 23/12/2026
**********************************************************************/
#define LED_BOARD  2
#define BUTTON  13


void setup() {
  pinMode(BUTTON, INPUT_PULLUP);
  pinMode(LED_BOARD, OUTPUT);
}

void loop() {
  if (digitalRead(BUTTON) == HIGH) {
    digitalWrite(LED_BOARD, LOW);
  }

  else {
    digitalWrite(LED_BOARD, HIGH);
  }
}