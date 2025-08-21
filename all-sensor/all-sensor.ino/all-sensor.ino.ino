#include <U8glib.h>

#include <LiquidCrystal.h>
#include <DHT11.h>

LiquidCrystal lcd(48, 46, 44, 42, 40, 38);
U8GLIB_SSD1306_128X64 u8g(U8G_I2C_OPT_NONE);  // I2C / TWI 
#define DHTPIN 2     // what pin we're connected to

// Uncomment whatever type you're using!
DHT11 dht11(DHTPIN);
int joykey = 8;
int pushdetect = 0;
int sumofkey_value = 0;
int nearpin = 12;
int vib = 30;

int blueled = 7;
int soundpin = 11;

int echoPin = 9;
int trigPin = 10;

int redPin = 5;
int greenPin = 6;
int bluePin = 7;

void setup() {
  Serial.begin(9600);
  lcd.begin(16, 2);              // start the library
  pinMode(joykey, INPUT);
  pinMode(nearpin, INPUT);
  pinMode(13, INPUT);

  pinMode(soundpin, INPUT);
  pinMode(blueled, OUTPUT);
  digitalWrite(blueled, HIGH);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(redPin, OUTPUT);
 pinMode(greenPin, OUTPUT);
 pinMode(bluePin, OUTPUT); 

 digitalWrite(redPin, HIGH);
 digitalWrite(greenPin, HIGH);
 digitalWrite(bluePin, HIGH);

 u8g_prepare();
 u8g_box_frame(0x07);

}

void u8g_prepare(void) {
  u8g.setFont(u8g_font_6x10);
  u8g.setFontRefHeightExtendedText();
  u8g.setDefaultForegroundColor();
  u8g.setFontPosTop();
}

void u8g_box_frame(uint8_t a) {
  u8g.drawStr( 0, 0, "drawBox");
  u8g.drawBox(5,10,20,10);
  u8g.drawBox(10+a,15,30,7);
  u8g.drawStr( 0, 30, "drawFrame");
  u8g.drawFrame(5,10+30,20,10);
  u8g.drawFrame(10+a,15+30,30,7);
}

void loop() {

  if(digitalRead(joykey) == 0)
  {
    sumofkey_value++;
    delay(2000);
  }
  //lcd.setCursor(0, 0);
  //lcd.print(sumofkey_value);
  
  //Serial.print(sumofkey_value);
  //delay(500);

  if(sumofkey_value == 0)
  {
    lcd.setCursor(0, 0);
    lcd.print(sumofkey_value);
    lcd.print("hello, world!");
    lcd.setCursor(0, 1);
    // print the number of seconds since reset:
    lcd.print(millis()/1000);
    delay(200);
    
    //Serial.print(sumofkey_value);
  }
  
  if(sumofkey_value == 1)
  {
    lcd.setCursor(0, 0);
    lcd.print(sumofkey_value);
    
    display_temphumi();
  }
  
  if(sumofkey_value == 2)
  {
    lcd.setCursor(0, 0);
    lcd.print(sumofkey_value);    
    lightdigital();
  }
  
  if(sumofkey_value == 3)
  {
    lcd.display();
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print(sumofkey_value);    
        
    near_detect();
  }

  if(sumofkey_value == 4)
  {
    lcd.setCursor(0, 0);
    lcd.print(sumofkey_value);
    
    //while(!(digitalRead(joykey) == 0))
    sound_blueled();
  }

  if(sumofkey_value == 5)
  {
    lcd.setCursor(0, 0);
    lcd.print(sumofkey_value);
    
    //vib_out();
  }

  if(sumofkey_value == 6)
  {
    lcd.setCursor(0, 0);
    lcd.print(sumofkey_value);
    while(!(digitalRead(joykey) == 0))
      ultrasonic();
  }
  


  if(sumofkey_value == 7)
  {
    lcd.setCursor(0, 0);
    lcd.print(sumofkey_value);
    joystick();
  }

  if(sumofkey_value == 8)
  {
    lcd.setCursor(0, 0);
    lcd.print(sumofkey_value);
    
    rgbled();
  }
  if(sumofkey_value == 9)
  {
    lcd.setCursor(0, 0);
    lcd.print(sumofkey_value);
    
    sumofkey_value = 0;
  }
  
}

void display_temphumi()
{
  int err;
  float temp, humi;
  if((err=dht11.read(humi, temp))==0) //온도, 습도 읽어와서 표시
  {
    Serial.print("temperature:");
    Serial.print(temp);
    Serial.print(" humidity:");
    Serial.print(humi);
    Serial.println();
  }
  else                                //에러일 경우 처리
  {
    Serial.println();
    Serial.print("Error No :");
    Serial.print(err);
    Serial.println();    
  }
  delay(1000);
              //1초마다 측정
 
  lcd.setCursor(0, 0);
  lcd.print("Humidity: ");
  lcd.print(humi);
  lcd.print("%");

  lcd.setCursor(0, 1);
  lcd.print("Temp: ");
  lcd.print(temp);
  lcd.print("C ");
  delay(1000);
}

void joystick()
{
  int push = digitalRead(joykey);     // 변수 push에 디지털 3번핀에 입력되는 신호를 대입
  int X = analogRead(0);         // 변수 X에 아날로그 0번핀에 입력되는 신호를 대입
  int Y = analogRead(1);         // 변수 Y에 아날로그 1번핀에 입력되는 신호를 대입
  Serial.print("Button: ");     // 시리얼 모니터에 출력 - Button:
  
  Serial.print(push);           // 시리얼 모니터에 출력 - (push 버튼 신호)
  Serial.print("   ");          // 시리얼 모니터에 출력 - 띄어쓰기 3칸
  Serial.print("X: ");          // 시리얼 모니터에 출력 - X:
  Serial.print(X);              // 시리얼 모니터에 출력 - (X 좌표 신호)
  lcd.clear();
  lcd.setCursor(0, 1);
  lcd.print(X);
  Serial.print("   ");          // 시리얼 모니터에 출력 - 띄어쓰기 3칸
  Serial.print("Y: ");          // 시리얼 모니터에 출력 - Y:
  Serial.println(Y);            // 시리얼 모니터에 출력 - (Y 좌표 신호)
  lcd.clear();
  lcd.setCursor(0, 1);
  lcd.print(Y);
  delay(300);                   // 0.3초 대기
}

void lightdigital()
{
  if (digitalRead(13) == HIGH){
    Serial.println("dark ");  // 빛이차단되면 출력됩니다.
    lcd.noDisplay();
    //lcd.clear();
    //lcd.setCursor(0, 1);
    //lcd.print("light");
  }
  else{
    Serial.println("light");
    lcd.display();
    //lcd.clear();
    //lcd.setCursor(0, 1);
    //lcd.print("Light");
  }
  
  delay(500);
}

void near_detect()
{
  if (digitalRead(nearpin) == LOW){
    Serial.println("■■");  // 충돌하면 출력됩니다
    //lcd.clear();
    lcd.setCursor(0, 1);
    lcd.print("Bang");
  }
  else{
    Serial.println("□□");
    //lcd.clear();
    lcd.setCursor(0, 1);
    lcd.print("No Bang");
  }  
  delay(500);
}

void sound_blueled()
{
  
  if (digitalRead(soundpin) == HIGH) 
    digitalWrite(blueled, LOW); //Turn ON Led; 
  else
    digitalWrite(blueled, HIGH);
  
  delay(100);
}

void ultrasonic()
{
    float duration, distance;
  
  // 초음파를 보낸다. 다 보내면 echo가 HIGH 상태로 대기하게 된다.
  digitalWrite(trigPin, HIGH);
  delay(10);
  digitalWrite(trigPin, LOW);
  
  // echoPin 이 HIGH를 유지한 시간을 저장 한다.
  duration = pulseIn(echoPin, HIGH); 
  // HIGH 였을 때 시간(초음파가 보냈다가 다시 들어온 시간)을 가지고 거리를 계산 한다.
  distance = ((float)(340 * duration) / 10000) / 2;  
  
  Serial.print(distance);
  Serial.println("cm");
  // 수정한 값을 출력
  lcd.clear();
  lcd.setCursor(0, 1);
  lcd.print(distance);
  delay(100);
}

void rgbled()
{
  setColor(255, 0, 0); // red
  delay(1000);
  setColor(0, 255, 0); // green
  delay(1000);
  setColor(0, 0, 255); // blue
  delay(1000);
  setColor(255, 255, 0); // yellow
  delay(1000); 
  setColor(80, 0, 80); // purple
  delay(1000);
  setColor(0, 255, 255); // aqua
  delay(1000);
  setColor(255, 134, 238); // aqua
  delay(1000);
}

void setColor(int red, int green, int blue)
{
  analogWrite(redPin, red);
  analogWrite(greenPin, green);
  analogWrite(bluePin, blue); 
}

void vib_out()
{
  
}

