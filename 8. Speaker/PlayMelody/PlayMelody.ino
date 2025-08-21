#define speakerPin 4

int pinDIR1 = 8;
int pinPWM1 = 9;

int pinDIR2 = 7;
int pinPWM2 = 6;

int motor1 = 1;
int motor2 = 2;

int turnCW = 1;
int turnCCW = 2;

int tag = 0;

void setup()
{
  pinMode(speakerPin, OUTPUT);
  
  pinMode(pinDIR1, OUTPUT);
  pinMode(pinPWM1, OUTPUT);
  
  pinMode(pinDIR2, OUTPUT);
  pinMode(pinPWM2, OUTPUT);
}

void loop()
{
  int noteLength = 500;
  
  if(tag == 2){
    PlayNote(speakerPin, 1046, noteLength);
    delay(500);
    PlayNote(speakerPin, 1046, noteLength);
    delay(500);
    PlayNote(speakerPin, 1046, noteLength);
    delay(500);
    Stop();
    delay(3000);
    tag = 0;
  }
  
  PlayNote(speakerPin, 523, noteLength);
  PlayNote(speakerPin, 587, noteLength);
  PlayNote(speakerPin, 659, noteLength);
  PlayNote(speakerPin, 698, noteLength);
  PlayNote(speakerPin, 784, noteLength);
  PlayNote(speakerPin, 880, noteLength);
  PlayNote(speakerPin, 987, noteLength);
  PlayNote(speakerPin, 1046, noteLength);
  Forward(200);
  delay(3000);
  
  PlayNote(speakerPin, 1046, noteLength);
  PlayNote(speakerPin, 987, noteLength);
  PlayNote(speakerPin, 880, noteLength);
  PlayNote(speakerPin, 784, noteLength);
  PlayNote(speakerPin, 698, noteLength);
  PlayNote(speakerPin, 659, noteLength);
  PlayNote(speakerPin, 587, noteLength);
  PlayNote(speakerPin, 523, noteLength);
  Stop();
  delay(1000);
  
  tag = tag+1;
}

void motorDrive(int motorNumber, int motorDirection, int motorSpeed)
{
  if(motorNumber == motor1)
  {
    digitalWrite(pinDIR1, motorDirection);
    analogWrite(pinPWM1, motorSpeed);
  }
  else
  {
    digitalWrite(pinDIR2, motorDirection);
    analogWrite(pinPWM2, motorSpeed); 
  }
}

void Forward(int motorSpeed)
{
  motorDrive(motor1, HIGH, motorSpeed);
  motorDrive(motor2, LOW, motorSpeed);
}

void Backward(int motorSpeed)
{
  motorDrive(motor1, LOW, motorSpeed);
  motorDrive(motor2, HIGH, motorSpeed);
}

void Stop()
{
  analogWrite(pinPWM1, 0);
  analogWrite(pinPWM2, 0);
}
void Left(int motorSpeed)
{
  motorDrive(motor1, HIGH, motorSpeed);
  motorDrive(motor2, HIGH, motorSpeed);
}

void Right(int motorSpeed)
{
  motorDrive(motor1, LOW, motorSpeed);
  motorDrive(motor2, LOW, motorSpeed);
}

void PlayNote( int targetPin, long frequency, long length )
{
  long delayValue = 1000000/frequency/2; // 주파수 전이(transition) 사이의 지연시간 계산   
  long numCycles = frequency * length/ 1000; // 사이클 수 계산

  for( long i=0; i < numCycles; i++ )  // 계산된 사이클 수만큼 반복
  {
    digitalWrite( targetPin, HIGH ); // 지정된 주파수를
    delayMicroseconds( delayValue ); // 생성하는
    digitalWrite( targetPin, LOW );  // 작업을 진행
    delayMicroseconds( delayValue ); // HIGH/LOW 전이 반복
  }
}
