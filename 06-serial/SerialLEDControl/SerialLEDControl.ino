/**********************************************************************
* Filename    : Serial LED Control
* Description : Turns the onboard LED on or off from typed commands
* Author      : Shane
* Modification: 24/12/2026
**********************************************************************/
const int LED_PIN = 2;

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  Serial.println("Type 1 for on, 0 for off");
}

void loop() {
  if (Serial.available() > 0 ) {
    char c = Serial.read();

    if (c == '1') {
      digitalWrite(LED_PIN, HIGH);
      Serial.println("LED on");
    }

    else if (c == '0') {
      digitalWrite(LED_PIN, LOW);
      Serial.println("LED off");
    }
  }
}


