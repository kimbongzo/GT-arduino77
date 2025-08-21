int blueled = 5;
int soundpin = 11; //Change This
int volume;
 
void setup() {

  Serial.begin(9600); /* PC모니터로 결과를 쉽게 확인하기위해 시리얼 통신을 정의해 줍니다.*/   
  pinMode(soundpin, INPUT); // 11번 핀으로 데이터를 값을 받습니다.
  pinMode(blueled, OUTPUT); 
}

void loop() {
/*조건문인 IF문을 사용하여 소리를 감지하면 LED를 켠다. */

  if (digitalRead(soundpin) == HIGH)
  { 
    digitalWrite(blueled, LOW); //Turn ON Led; 
    Serial.println("sori!");
  }
  else
  {
    digitalWrite(blueled, HIGH);
    delay(100);
    Serial.println("no sound");
  }
  
  delay(100);
}
