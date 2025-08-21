#include <Arduino_HTS221.h>

void setup() {
  Serial.begin(9600);
  while (!Serial);

  if (!HTS.begin()) { // 온습도 센서를 초기화합니다. 초기화중 문제가 발생하면 오류를 발생시킵니다.
    Serial.println("HTS2221센서 오류!");
    while (1);
  }
}

void loop() {
  float TemperatureC = HTS.readTemperature(); // 온도 측정값을 저장합니다.
  //float TemperatureF = HTS.readTemperature(FAHRENHEIT); // 화씨 온도 측정값을 저장합니다.
  float Humidity    = HTS.readHumidity(); // 습도 측정값을 저장합니다.
  
  Serial.print("온도 = ");
  Serial.print(TemperatureC);
  Serial.print(" °C, ");
  //Serial.print(TemperatureF);
  //Serial.println(" °F");
  Serial.print("Humidity = ");
  Serial.print(Humidity);
  Serial.println(" %");
  Serial.println();
  delay(1000);
}
