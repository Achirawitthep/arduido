int ledPin = 2;

bool blinking = false;
bool ledState = LOW;

unsigned long previousMillis = 0;
unsigned long interval = 1000;

void setup() {
  Serial.begin(115200);
  pinMode(ledPin, OUTPUT);

  Serial.println("1 = 2 sec");
  Serial.println("2 = 1 sec");
  Serial.println("3 = 0.5 sec");
  Serial.println("0 = Stop");
}

void loop() {

  // รับคำสั่ง
  if (Serial.available() > 0) {

    char cmd = Serial.read();

    if (cmd == '1') {
      interval = 2000;
      blinking = true;
      Serial.println("Mode 1");
    }

    else if (cmd == '2') {
      interval = 1000;
      blinking = true;
      Serial.println("Mode 2");
    }

    else if (cmd == '3') {
      interval = 500;
      blinking = true;
      Serial.println("Mode 3");
    }

    else if (cmd == '0') {
      blinking = false;
      digitalWrite(ledPin, LOW);
      ledState = LOW;
      Serial.println("Stop");
    }
  }

  if (blinking) {
    unsigned long currentMillis = millis();

    if (currentMillis - previousMillis >= interval) {
      previousMillis = currentMillis;

      ledState = !ledState;
      digitalWrite(ledPin, ledState);
    }
  }
}