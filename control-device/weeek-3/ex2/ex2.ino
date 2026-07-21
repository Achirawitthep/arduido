int ledPin = 2;
int speedDelay = 0;


void setup() {
  Serial.begin(115200);
  pinMode(ledPin, OUTPUT);
  Serial.println("Input 1, 2 or 3");
}

void loop() {
  if(Serial.available()>0){

  
    int value = Serial.parseInt();
    
    if(value == 1){
      speedDelay = 2000;
      Serial.println("Slow Blink as 2000 ms");

    }else if(value ==2){
      speedDelay = 1000;
      Serial.println("Slow Blink as 1000 ms");
    }else if(value == 3){
      speedDelay = 500;
      Serial.println("Slow Blink as 500 ms");
    }else {
      speedDelay = 0;
      Serial.println("Wrong Input");
    }
  }
  if(speedDelay > 0){
    digitalWrite(ledPin, HIGH);
    delay(1000);
    digitalWrite(ledPin, LOW);
    delay(1000);
  }


  

}
