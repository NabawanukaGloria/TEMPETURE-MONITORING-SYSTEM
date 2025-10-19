const int sensorPin = A0;
const int ledPin = 13;
float temperatureData[20];      

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  
  for(int i = 0; i < 20; i++) {
    int adcValue = analogRead(sensorPin);
    float voltage = adcValue * (5.0 / 1023.0);
    float temperature = voltage * 100.0;    
    temperatureData[i] = temperature;
    delay(200);
  }

  
  float temp = temperatureData[19];

  
  if(temp < 18) {
    for(int i = 0; i < 15; i++) {
      digitalWrite(ledPin, HIGH);
      delay(500);
      digitalWrite(ledPin, LOW);
      delay(500);
    }
  }
  else if(temp >= 18 && temp < 25) {
    for(int i = 0; i < 15; i++) {
      digitalWrite(ledPin, HIGH);
      delay(300);
      digitalWrite(ledPin, LOW);
      delay(300);
    }
  }
  else if(temp >= 25 && temp < 30) {
    for(int i = 0; i < 20; i++) {
      digitalWrite(ledPin, HIGH);
      delay(100);
      digitalWrite(ledPin, LOW);
      delay(100);
    }
  }
  else if(temp >= 30) {
    digitalWrite(ledPin, HIGH);
    while(true);    
  }
}
