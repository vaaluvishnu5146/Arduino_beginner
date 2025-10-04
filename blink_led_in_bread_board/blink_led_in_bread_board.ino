// Code to blink single LED in the bread board
const int ledPin = 7;  // Change this to any digital pin you're using

void setup() {
  pinMode(ledPin, OUTPUT);  // S       et the pin as output
}

void loop() {
  digitalWrite(ledPin, HIGH);  // Turn the LED on
  delay(1000);                 // Wait for 1 second
  digitalWrite(ledPin, LOW);   // Turn the LED off
  delay(1000);                 // Wait for 1 second
}