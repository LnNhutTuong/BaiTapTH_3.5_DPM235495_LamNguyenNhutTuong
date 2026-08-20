const int kPinPot = A0;
const int kPinLed = 9;
const int kPinButton1 = 2;
const int kPinButton2 = 3;

int ledBrightness = 130;

void setup() {
  pinMode(kPinButton1, INPUT_PULLUP);
  pinMode(kPinButton2, INPUT_PULLUP);
  pinMode(kPinLed, OUTPUT);
}

void loop() {

  if (digitalRead(kPinButton1) == LOW) {
    ledBrightness--;
  }

  if (digitalRead(kPinButton2) == LOW) {
    ledBrightness++;
  }

  ledBrightness = constrain(ledBrightness, 0, 255);
  delay(20);
  int sensorValue = analogRead(kPinPot);

  analogWrite(kPinLed, ledBrightness);
  delay(sensorValue);

  analogWrite(kPinLed, 0);
  delay(sensorValue);

}