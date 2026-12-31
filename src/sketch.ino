
const int redLED = 8;
const int greenLED = 9;

unsigned long previousRedMillis = 0;
unsigned long previousGreenMillis = 0;

const unsigned long redInterval = 1000;
const unsigned long greenInterval = 2000;

bool redState = LOW;
bool greenState = LOW;

void setup() {
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  unsigned long currentMillis = millis();

  if (currentMillis - previousRedMillis >= redInterval) {
    previousRedMillis = currentMillis;
    redState = !redState;
    digitalWrite(redLED, redState);
  }

  if (currentMillis - previousGreenMillis >= greenInterval) {
    previousGreenMillis = currentMillis;
    greenState = !greenState;
    digitalWrite(greenLED, greenState);
  }
}
