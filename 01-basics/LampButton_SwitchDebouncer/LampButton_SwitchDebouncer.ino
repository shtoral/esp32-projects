/**********************************************************************
* Filename    : Lamp Button
* Description : Make the LED stay lit when button is pressed
* Author      : Shane
* Modification: 23/12/2026
**********************************************************************/
#define LED_BOARD  2
#define BUTTON  13

bool lampOn = false;
int lastButton = HIGH;

void setup() {
  pinMode(BUTTON, INPUT_PULLUP);
  pinMode(LED_BOARD, OUTPUT);
}

void loop() {
  int currentButton = digitalRead(BUTTON);

  if (currentButton != lastButton) {
    delay(50);
  }

  if (lastButton == HIGH && currentButton == LOW) {
    lampOn = !lampOn;
  }

  if (lampOn) {
    digitalWrite(LED_BOARD, HIGH);
  }

  else {
    digitalWrite(LED_BOARD, LOW);
  }

  lastButton = currentButton;
}
