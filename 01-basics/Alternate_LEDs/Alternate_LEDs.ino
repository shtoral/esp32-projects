/**********************************************************************
* Filename    : Alternate LEDs
* Description : Make the board and pin 21 LED alternate
* Author      : Shane
* Modification: 23/12/2026
**********************************************************************/
#define LED_BOARD  2
#define LED_BREADBOARD  21
#define TIME 500


void setup() {
  pinMode(LED_BOARD, OUTPUT);
  pinMode(LED_BREADBOARD, OUTPUT);
}

void loop() {
  digitalWrite(LED_BOARD, HIGH);
  digitalWrite(LED_BREADBOARD, LOW);
  delay(TIME);
  digitalWrite(LED_BOARD, LOW);
  digitalWrite(LED_BREADBOARD, HIGH);
  delay(TIME);
}