/**********************************************************************
* Filename    : Flowing Light - Smooth (Flex)
* Description : Flow from side to side using an LED bar with x LEDs and no pause on ends
* Author      : Shane
* Modification: 24/12/2026
**********************************************************************/
#define DELAY_MS 250

int ledPins[] = {1, 2, 42, 41, 40, 39, 38, 48, 47}; // GPIO pins, in order along the LED bar, remove 21
const int NUM_LEDS = sizeof(ledPins) / sizeof(ledPins[0]); // no. of items = total bytes / bytes per item

void setup() {
  for (int i = 0; i < NUM_LEDS; i++) {
      pinMode(ledPins[i], OUTPUT);
  }
  digitalWrite(ledPins[0], HIGH); // Set LED 0 on on startup
  delay(DELAY_MS); 
}

void loop() {
  
  for (int i = 1; i < NUM_LEDS; i++) { // sweep forward
    digitalWrite(ledPins[i], HIGH);
    digitalWrite(ledPins[i-1], LOW);
    delay(DELAY_MS);
  }

  for (int j = NUM_LEDS - 1; j > 0 ; j--) { // sweep back
    digitalWrite(ledPins[j], LOW);
    digitalWrite(ledPins[j-1], HIGH);
    delay(DELAY_MS);
  }
} 
