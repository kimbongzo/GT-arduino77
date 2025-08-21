const int  ledPin = 10;  // TEST LED 단자 연결 핀 번호

const int  echoPin = 3;  // 초음파 센서 Echo 단자 연결 핀 번호
const int  trigPin = 5;      // 초음파 센서 Trig 단자 연결 핀 번호


void  setup()
{
    pinMode( echoPin, INPUT );  // 초음파 센서 Echo 핀을 입력 핀으로 설정
    pinMode( trigPin, OUTPUT ); // 초음파 센서 Trig 핀을 출력 핀으로 설정
  
    pinMode( ledPin, OUTPUT ); // TEST LED 핀을 출력 핀으로 설정
  
    Serial.begin( 115200 );  
}

void  loop()
{
    int  distance = GetDistance();
  
    if( (3 <= distance)  &&  (distance <= 200) )   // 유효 거리 제한
    {
        Serial.println( distance );  // 시리얼을 통해 프로세싱으로 전송
    }
    
    delay( 30 );
}

int  GetDistance()	  //  초음파 센서로 거리 측정
{
    //  초음파 발사
    digitalWrite( trigPin, LOW );	
    delayMicroseconds( 2 );		
    digitalWrite( trigPin, HIGH );
    delayMicroseconds( 10 );	
    digitalWrite( trigPin, LOW );	
  
    int  duration = pulseIn( echoPin, HIGH );  // 반사되어 들어오는 걸린 시간 측정
    int  distance = (duration / 2) / 29.1;	  // 음속 왕복 거리와 걸린 시간으로 cm 거리 계산
  
    return  distance;   // cm 단위로 측정거리 반환
}

