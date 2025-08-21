#include <Stepper.h>

// Change this to the number of steps per revolution for your motor.
// The 28BYJ-48 motor has 2048 steps per full revolution.
const int stepsPerRevolution = 2048; //2048

// Create a new Stepper object using pins 8, 9, 10, and 11
//Stepper myStepper(stepsPerRevolution, 23, 25, 27, 29);
Stepper myStepper(stepsPerRevolution, 23, 27, 25, 29);

void setup() {
  // Set the motor speed to 10 RPM
  myStepper.setSpeed(10);
  Serial.begin(9600);
}

void loop() {
  // Rotate one full revolution clockwise
  Serial.println("Moving clockwise...");
  myStepper.step(stepsPerRevolution);
  delay(1000);

  // Rotate one full revolution counter-clockwise
  Serial.println("Moving counter-clockwise...");
  myStepper.step(-stepsPerRevolution);
  delay(1000);
}
