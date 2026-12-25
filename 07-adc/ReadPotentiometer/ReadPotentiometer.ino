/**********************************************************************
* Filename    : Read Potentiometer
* Description : Reads a potentiometer and prints its ADC value and voltage
* Author      : Shane
* Modification: 24/12/2026
**********************************************************************/
const int POT_PIN = 1;

void setup() {
  Serial.begin(115200); // same as bauds in serial monitor
}

void loop() {
  int reading = analogRead(POT_PIN);
  float voltage = reading / 4095.0 * 3.3;   // divide by total then multiply to convert to volts

  Serial.print("ADC:");
  Serial.print(reading);
  Serial.print(",Voltage:");
  Serial.println(voltage);
  delay(200);
}