#include "DHT.h"
#define DHTPIN 2
#define DHTTYPE DHT11
#define ENA 9
#define IN1 7
#define IN2 8
DHT dht(DHTPIN,DHTTYPE);
void setup() {
  // put your setup code here, to run once:
  dht.begin();
  pinMode(ENA,OUTPUT);
  pinMode(IN1,OUTPUT);
  pinMode(IN2,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  float t = dht.readTemperature();
  int fanSpeed;
  if (t < 25) {
    fanSpeed = 0;
  }
  else if (t < 30) {
    fanSpeed = 100;
  }
  else if (t < 35) {
    fanSpeed = 180;
  }
  else {
    fanSpeed = 255;
  }

  analogWrite(ENA,fanSpeed);
  delay(1000);
}
