const int  echoPin = 9;  // 초음파 센서 Echo 단자 연결 핀 번호
const int  trigPin = 10;  // 초음파 센서 Trig 단자 연결 핀 번호

const int  ledPin = 5;  // LED 연결 핀 번호

void  setup()
{
    pinMode( echoPin, INPUT );  // Echo 핀을 입력 핀으로 설정
    pinMode( trigPin, OUTPUT ); // Trig 핀을 출력 핀으로 설정
    
    Serial.begin( 9600 );	 // 시리얼 모니터 확인용
}

void  loop()
{
    int  distance = GetDistance();

    // 유효한 측정 거리를 제한 : 4~100 cm
    if( (4 <= distance) && (distance <= 100) )
    {
        Serial.print( "Distance= " );
        Serial.print( distance );
        Serial.println( " cm" );
        
        int  brightness = map( distance,  4, 100,  255, 0 );
        analogWrite( ledPin, brightness );
    }
    
    delay( 100 );
}

int  GetDistance()	
{
    digitalWrite( trigPin, LOW );	
    delayMicroseconds( 2 );		
    digitalWrite( trigPin, HIGH );  // 초음파 발사
    delayMicroseconds( 10 );	
    digitalWrite( trigPin, LOW );
  
    int  duration = pulseIn( echoPin, HIGH );  // 반사 시간
    int  distance = (duration / 2) / 29.1;  // cm로 거리 계산
  
    return  distance;
}

