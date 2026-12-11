#include <Arduino.h>
const int ldrPin1 = A0; // Analog input pin for LDR 1 (Parking Spot 1)
const int ldrPin2 = A1; // Analog input pin for LDR 2 (Parking Spot 2)

void setup()
{
  Serial.begin(9600); // Initialize serial communication
}

void value(){

  int ldrValue1 = analogRead(ldrPin1); // Read the analog value from LDR 1
  int ldrValue2 = analogRead(ldrPin2); // Read the analog value from LDR 2

  Serial.print("Parking Spot Status: ");

  Serial.print("Spot 1: ");
  Serial.print(ldrValue1);
  Serial.print(", ");

  Serial.print("Spot 2: ");
  Serial.print(ldrValue2);
  Serial.println("");
  delay(1000); // Wait for 1 second before checking again

}

void loop()
{
  value();
  // parking();
}

/*Aansluiting:
https://www.tweaking4all.nl/hardware/arduino/arduino-spelen-met-licht-gevoelige-weerstanden-ldr/
*/