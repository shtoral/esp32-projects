/**********************************************************************
* Filename    : Lamp Button w millis()
* Description : Toggle the LED on each button press (millis debounce)
* Author      : Shane
* Modification: 23/12/2026
**********************************************************************/
#define LED_BOARD  2
#define BUTTON  13
#define DEBOUNCE_MS 50

bool lampOn = false;
int lastReading = HIGH;           // raw reading from the previous loop
int stableButton = HIGH;          // confirmed (debounced) button state
unsigned long lastChangeTime = 0; // when the raw reading last changed

void setup() {
  pinMode(BUTTON, INPUT_PULLUP);
  pinMode(LED_BOARD, OUTPUT);
}

void loop() {
  int reading = digitalRead(BUTTON);

  // 1. raw reading changed since last loop? -> restart the timer
  if (reading != lastReading) {
    lastChangeTime = millis();
  }

  // 2. stable for long enough AND different from the confirmed state?
  if (millis() - lastChangeTime > DEBOUNCE_MS && reading != stableButton) {
    stableButton = reading;          // accept the new state
    if (stableButton == LOW) {   // was it a press?
      lampOn = !lampOn;
    }
  }

  // 3. set the LED from lampOn
  if (lampOn) {
    digitalWrite(LED_BOARD, HIGH);
  }
  else {
    digitalWrite(LED_BOARD, LOW);
  }

  lastReading = reading;             // remember the raw reading for next loop
}