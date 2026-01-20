// Define LED pin
int ledPin = 13;

void setup() {
  // Set LED pin as OUTPUT
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // Turn LED ON
  digitalWrite(ledPin, HIGH);
  delay(500);   // 1 second ON

  // Turn LED OFF
  digitalWrite(ledPin, LOW);
  delay(500);   // 1 second OFF
}
