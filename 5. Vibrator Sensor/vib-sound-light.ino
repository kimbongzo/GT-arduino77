int inPin = 7;
int ledPin =10;
int vib =2;
int val;
int vibvalue;

void setup()
{
  Serial.begin(9600); // open serial, set baud rate to 9600 bps
  pinMode(inPin, INPUT); // 7번 핀을 input 모드로 설정
  pinMode(ledPin, OUTPUT);
  //pinMode(vib, INPUT); //진센서핀 입력
  pinMode(vib, INPUT_PULLUP);
}
void loop()
{
      
      val = digitalRead(inPin);   // 디지털 핀 번호에 맞게 수정
      vibvalue = digitalRead(vib);
     
     if((val == 1) || (vibvalue == 1)){
          digitalWrite(ledPin, HIGH); //print sound value to Serial 
          Serial.println("111");
      }
    else{ 
          digitalWrite(ledPin, LOW);
          Serial.println("000");
    }       
}


