int tanah = A2;
int MQ = A6;
int pir = 11;
int relay = A0;
int led = 13;
int buz = 4;

void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(tanah, INPUT);
pinMode(MQ, INPUT);
pinMode(pir,INPUT);
pinMode(led, OUTPUT);
pinMode(relay, OUTPUT);
pinMode(buz,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
int sensorTanah = analogRead(A2);
int sensorMQ = analogRead(A6);
int sensorPir = digitalRead(11);

//Serial.println(sensorTanah);
//Serial.println(sensorMQ);
//Serial.println(sensorPir);

// digitalWrite(led, HIGH);
// digitalWrite(relay, HIGH);
// digitalWrite(buz, HIGH);
}
