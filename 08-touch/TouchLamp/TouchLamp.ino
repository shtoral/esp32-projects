/**********************************************************************
* Filename    : Touch Lamp
* Description : Toggles the onboard LED each time a wire is touched
* Author      : Shane
* Modification: 25/12/2026
**********************************************************************/

const int TOUCH_PIN = 14;
const int BOARD_LED = 2;
const int THRESHOLD = 100000;

bool lamp = false;
bool lastTouchState = false;

void setup() {
  pinMode(BOARD_LED, OUTPUT);
}

void loop() {
  unsigned long touched = touchRead(TOUCH_PIN); 

  if (touched > THRESHOLD && !lastTouchState) {
    lamp = !lamp;
    lastTouchState = true;
  }

  else if (touched < THRESHOLD && lastTouchState) {
    lastTouchState = false;
  }

  if (lamp) {
    digitalWrite(BOARD_LED, HIGH);
  }

  else {
    digitalWrite(BOARD_LED, LOW);
  }
}