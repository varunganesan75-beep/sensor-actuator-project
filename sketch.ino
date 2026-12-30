const int sensorPin = A0;
const int ledPin = 8;

int sensorValue = 0;
int threshold = 500;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  sensorValue = analogRead(sensorPin);

  Serial.print("Light Sensor Value: ");
  Serial.println(sensorValue);

  if (sensorValue < threshold) {
    digitalWrite(ledPin, HIGH);
  } 
  else {
    digitalWrite(ledPin, LOW);
  }

  delay(500);
}
