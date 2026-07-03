const int ledPin = 22;

void setup() {
  // put your setup code here, to run once:
  pinMode(ledPin, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  
  //fade in
  for (int brightness = 0; brightness <= 255;
  brightness++)
  {
    analogWrite(ledPin, brightness);
    delay(10);
  }

  //fade out
  for (int brightness = 255; brightness >= 0;
  brightness--)
  {
    analogWrite(ledPin, brightness);
    delay(10);
  }


}
