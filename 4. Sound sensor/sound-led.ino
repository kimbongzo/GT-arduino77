int blueled = 7;
int threshold = 284; //Change This
int volume;
 
void setup() {                
  Serial.begin(9600); // For debugging
  pinMode(blueled, OUTPUT);     
}
 
void loop() {
  
  volume = analogRead(A2); // Reads the value from the Analog PIN A0
  //데이터 값 출력
   Serial.println(volume);
   delay(100);
    
  if(volume >= threshold){
    digitalWrite(blueled, HIGH); //Turn ON Led
  }  
  else{
    digitalWrite(blueled, LOW); // Turn OFF Led
  }
 
}
