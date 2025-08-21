int led1 = 5;
int led2 = 6; 

void setup() {
  Serial.begin(9600); 
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
}

void loop() {
  int cds = analogRead(A3); 
  Serial.println(cds);     

  if(cds < 200) 
  {
    digitalWrite(led1, HIGH); 
    digitalWrite(led2, LOW);  
  }
  else          
  {
    digitalWrite(led1, LOW);  
    digitalWrite(led2, HIGH); 
  }

  delay(200);
  
    
}