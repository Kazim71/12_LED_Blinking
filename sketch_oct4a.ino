// Define the pins for the LEDs
const int ledPins[] = {5, 4, 0, 2};
const int numLeds = sizeof(ledPins) / sizeof(ledPins[0]);

void setup() {
  // Initialize the LED pins as outputs
  for (int i = 0; i < numLeds; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {
  // Turn on and off LEDs in sequence
  for (int i = 0; i < numLeds; i++) {
    digitalWrite(ledPins[i], HIGH); // Turn the LED on
    delay(500);                      // Wait for half a second
    digitalWrite(ledPins[i], LOW);  // Turn the LED off
    delay(500);                      // Wait for half a second
  }
}