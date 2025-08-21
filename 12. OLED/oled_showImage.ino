#include "tmp_bits.h"

#define IMAGE_COL 2
#define IMAGE_ROW 8
#define STR_COL 34
#define STR_ROW 37

void oled_showImage() {
  oled.begin();

  u8g2.firstPage();  // 화면 초기화
  do {
    // IMAGE_COL,IMAGE_ROW : 상단 왼쪽
    oled.drawXBM(IMAGE_COL,IMAGE_ROW,
    	         tmp_width,tmp_height,tmp_bits); 
    // STR_COL,STR_ROW : 하단 왼쪽
    oled.printStr(FONT_22,STR_COL,STR_ROW,
    	         String(dht.temp(),0));   
  } while( u8g2.nextPage() );  
}