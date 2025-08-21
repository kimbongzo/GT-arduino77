#include <SoftwareSerial.h>
 
#define RED 5 // RGB LED Module의 RED 핀
#define GREEN 6 // RGB LED Module의 GREEN 핀
#define BLUE 7 // RGB LED Module의 BLUE 핀
 
String recvString;
int flag;
 
void setup(){
    Serial.begin(9600);
    pinMode(RED, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(BLUE, OUTPUT);
   
}
 
void loop(){
    char temp;
    String tempString;
 
    // HC-06으로 부터 RGB 좌표가 수신되어, 시리얼 수신 버퍼에 저장되어 있는 경우 실행되는 if문
    if(Serial.available()){
        temp = Serial.read();
        recvString += temp;
        if(temp == ')'){
            flag = 1;
            tempString = recvString;
            recvString = "";
        }
    }
 
    // RGB 좌표 전체가 수신 완료 될 때 실행되는 if문
    if(flag == 1){
        flag = 0;
 
        int first = tempString.indexOf(".");
        int second = tempString.indexOf(".",first + 1);
        int third = tempString.indexOf(")");
 
        int red, green, blue;
        red = (tempString.substring(0, first)).toInt();
        green = (tempString.substring(first+1, second)).toInt();
        blue = (tempString.substring(second+1, third)).toInt();
 
        setRGBLED(red, green, blue);
    }
}
 
void hc06ResponseCheck(){
    boolean flag = false;
    delay(1000);
    if(Serial.available()){
        flag = true;
    }
    if(flag){
        Serial.print("HC06 -> Arduino : ");
        while(Serial.available()){
            Serial.write(Serial.read()); 
        }
        Serial.println("");
    }
    else{
        Serial.print("HC06 -> Arduino : ");
        Serial.println("No Response!");
    }
}
 
void setRGBLED(int red, int green, int blue){ // gRgbColorIndex 배열의 인덱스 값으로 RGB LED 색 표시
    analogWrite(RED, red);
    analogWrite(GREEN, green);
    analogWrite(BLUE, blue);
}
