/**********************************************************************
* Filename    : Read Touch
* Description : Reads a touch pin and prints its value
* Author      : Shane
* Modification: 24/12/2026
**********************************************************************/
const int TOUCH_PIN = 14;

void setup() {
  Serial.begin(115200); // same as bauds in serial monitor
}

void loop() {
  unsigned long reading = touchRead(TOUCH_PIN);

  Serial.print("Touch:");
  Serial.println(reading);
  delay(200);
}