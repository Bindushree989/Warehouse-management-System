#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

// Pins
int pirPin = 3;
int gasPin = A0;
int ldrPin = A1;

int buzzer = 8;
int greenLED = 4;

void setup() {
  Serial.begin(9600);
  dht.begin();

  pinMode(pirPin, INPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(greenLED, OUTPUT);
}

void loop() {

  float temp = dht.readTemperature();
  float hum = dht.readHumidity();

  int pir = digitalRead(pirPin);
  int gas = analogRead(gasPin);
  int ldr = analogRead(ldrPin);

  Serial.println("------");
  Serial.print("Temp: "); Serial.println(temp);
  Serial.print("Humidity: "); Serial.println(hum);
  Serial.print("Gas: "); Serial.println(gas);
  Serial.print("Light: "); Serial.println(ldr);
  Serial.print("Motion: "); Serial.println(pir);

  //  Check SAFE conditions
  if (temp < 40 && gas < 400 && ldr > 300 && pir == LOW) {
    digitalWrite(greenLED, HIGH);   // Safe → LED ON
    digitalWrite(buzzer, LOW);      // No alert
  } 
  else {
    digitalWrite(greenLED, LOW);    // Unsafe → LED OFF
    analogWrite(buzzer, HIGH);     // Alert
  }

  delay(2000);
}
