const int ledPin = 22;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
  // while (!Serial) { ; }  // Comment this for Teensy 4.x
  Serial.println("Setup done");
}

void loop() {
  for (int brightness = 0; brightness <= 255; brightness++) {
    analogWrite(ledPin, brightness);
    Serial.print("Brightness (up): ");
    Serial.println(brightness);
    delay(10);
  }

  for (int brightness = 255; brightness >= 0; brightness--) {
    analogWrite(ledPin, brightness);
    Serial.print("Brightness (down): ");
    Serial.println(brightness);
    delay(10);
  }
}
