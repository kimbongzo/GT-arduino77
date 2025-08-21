int ledPin1 = 22; 
int ledPin2 = 23; 
int ledPin3 = 24; 
void setup() {
  // nothing happens in setup
}
void loop() {
  // fade in from min to max in increments of 5 points:
  for (int fadeValue1 = 0 ; fadeValue1 <= 255; fadeValue1 += 5) {
    // sets the value (range from 0 to 255):
    analogWrite(ledPin1, fadeValue1);
    // wait for 30 milliseconds to see the dimming effect
    delay(50);
  }
  // fade out from max to min in increments of 5 points:
  for (int fadeValue1 = 255 ; fadeValue1 >= 0; fadeValue1 -= 5) {
    // sets the value (range from 0 to 255):
    analogWrite(ledPin1, fadeValue1);
    // wait for 30 milliseconds to see the dimming effect
    delay(50);  
  }
  // fade in from min to max in increments of 5 points:
  for (int fadeValue2 = 0 ; fadeValue2 <= 255; fadeValue2 += 5) {
    // sets the value (range from 0 to 255):
    analogWrite(ledPin2, fadeValue2);
    // wait for 30 milliseconds to see the dimming effect
    delay(50);
  }
  // fade out from max to min in increments of 5 points:
  for (int fadeValue2 = 255 ; fadeValue2 >= 0; fadeValue2 -= 5) {
    // sets the value (range from 0 to 255):
    analogWrite(ledPin2, fadeValue2);
    // wait for 30 milliseconds to see the dimming effect
    delay(50);
  }
  // fade in from min to max in increments of 5 points:
  for (int fadeValue3 = 0 ; fadeValue3 <= 255; fadeValue3 += 5) {
    // sets the value (range from 0 to 255):
    analogWrite(ledPin3, fadeValue3);
    // wait for 30 milliseconds to see the dimming effect
    delay(50);
  }
  // fade out from max to min in increments of 5 points:
  for (int fadeValue3 = 255 ; fadeValue3 >= 0; fadeValue3 -= 5) {
    // sets the value (range from 0 to 255):
    analogWrite(ledPin3, fadeValue3);
    // wait for 30 milliseconds to see the dimming effect
    delay(50);
  }
}
