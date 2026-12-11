
int sensorPin = A0;   // select the input pin for the potentiometer
int sensorValue = 0;  // variable to store the value coming from the sensor

void setup() {
  // 
  Serial.begin(115200);
}

void loop() {
  // läser värdet från sensorn
  sensorValue = analogRead(sensorPin);
  // printar värdet från sensorn
  Serial.println(sensorValue);
  // dröjer 10 000 millisekunder innan nästa läsning/sändning
  delay(10000);
}
