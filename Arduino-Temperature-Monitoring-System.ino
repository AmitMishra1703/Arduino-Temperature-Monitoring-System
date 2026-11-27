int sensorPin = A0;
int greenLED = 6;
int redLED = 7;
int buzzer = 8;
int relay = 9; // optional
float temp;
void setup()
{
Serial.begin(9600);
 pinMode(greenLED, OUTPUT);
 pinMode(redLED, OUTPUT);
 pinMode(buzzer, OUTPUT);
 pinMode(relay, OUTPUT);
}
void loop() {
 int value = analogRead(sensorPin);
float voltage = value * (5.0 / 1023.0);
 temp = voltage * 100;
Serial.println(temp);
if (temp < 35) {
 digitalWrite(greenLED, HIGH);
 digitalWrite(redLED, LOW);
 digitalWrite(buzzer, LOW);
 digitalWrite(relay, LOW);
 }
else if (temp >= 35 && temp <= 45) {
 digitalWrite(greenLED, LOW);
 digitalWrite(redLED, HIGH);
 digitalWrite(buzzer, LOW);
 digitalWrite(relay, LOW);
 }
else {
 digitalWrite(greenLED, LOW);
 digitalWrite(redLED, HIGH);
 digitalWrite(buzzer, HIGH);
 digitalWrite(relay, HIGH); // cutoff
 }
delay(1000);
}