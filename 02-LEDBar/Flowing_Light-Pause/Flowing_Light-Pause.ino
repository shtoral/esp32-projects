/**********************************************************************
* Filename    : Flowing Light - Pause
* Description : Flow from side to side using a 10 LED bar with delay on ends
* Author      : Shane
* Modification: 24/12/2026
**********************************************************************/
#define DELAY_MS 250

int ledPins[] = {1, 2, 42, 41, 40, 39, 38, 48, 47, 21};

void setup() {
  for (int i = 0; i < 10; i++) {
      pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {
  digitalWrite(ledPins[0], HIGH);
  delay(DELAY_MS); // Pause at LED 0 end

  for (int i = 1; i < 10; i++) {
    digitalWrite(ledPins[i], HIGH);
    digitalWrite(ledPins[i-1], LOW);
    delay(DELAY_MS);
  }

  delay(DELAY_MS); // Pause at LED 9 end

  for (int j = 9; j > 0 ; j--) {
    digitalWrite(ledPins[j], LOW);
    digitalWrite(ledPins[j-1], HIGH);
    delay(DELAY_MS); 
  }
} 
