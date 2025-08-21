// 악보 재생에 사용할 5 옥타브 음계의 주파수
#define NOTE_5C  523  // 5옥타브-도 주파수= 523 Hz
#define NOTE_5D  587  // 5옥타브-레 주파수= 587 Hz
#define NOTE_5E  659  // 5옥타브-미 주파수= 659 Hz
#define NOTE_5F  698  // 5옥타브-파 주파수= 698 Hz
#define NOTE_5G  784  // 5옥타브-솔 주파수= 784 Hz
#define NOTE_5A  880  // 5옥타브-라 주파수= 784 Hz

// 음의 높이 (옥타브 + 음계) :
//   C= 도, D= 레, E= 미, F= 파, G= 솔, A= 라, B= 시, 0= 쉼표
//   (보기) 5C= 5옥타브-도, 5E= 5옥타브-미, 5G= 5옥타브-솔
int  melody[] = { NOTE_5C, NOTE_5C, NOTE_5G, NOTE_5G, NOTE_5A, NOTE_5A, NOTE_5G };

// 음의 길이: 1= 온음표, 2= 2분음표, 4= 4분음표, 8= 8분음표, 16= 16분음표, 등등
int  duration[] = { 4, 4, 4, 4, 4, 4, 2 };

const int  speakerPin = 2;  // 스피커 연결 핀 번호

void  setup()
{
  // 노래를 처음 한번만 재생함
  for ( int noteIndex = 0; noteIndex < 7; noteIndex++ )  // 7개의 음을 재생
  {
    // 음표의 길이를 지연시간으로 변환
    int  realDuration = 1000 / duration[noteIndex];
    
    tone( speakerPin, melody[noteIndex], realDuration );  // 음 생성 함수 호출

    // 음과 음 사이에 짧은 지연 시간을 넣어주면 음들이 잘 구분되어 들림
    delay( realDuration );  // 음의 지연시간
    delay( realDuration * 0.3 );  // 음의 지연시간의 대략 0.3배 정도를 추가로 지연
    
    noTone( speakerPin );  // 재생중인 음 소거
  }
}

void loop()
{
  // 노래를 반복하지 않음
}

