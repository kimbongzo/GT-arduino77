// Define the analog pin for the sound sensor
const int soundSensorPin = A2;

void setup() {
  // Begin serial communication at a baud rate of 9600
  Serial.begin(9600);
}

void loop() {
  // Read the analog value from the sensor
  int analogValue = analogRead(soundSensorPin);
  
  // Print the value to the serial monitor
  Serial.print("Analog Value: ");
  Serial.println(analogValue);

  // A small delay to keep the output readable
  delay(100);
}
