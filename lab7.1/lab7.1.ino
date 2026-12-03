int bt = 17;
int ntp = 15;
int iot = 12;
int wifi = 2
void setup() {

  pinMode(ntp, OUTPUT);
  pinMode(iot, OUTPUT);
 pinMode(wifi,OUTPUT);
 pinMode(bt, OUTPUT);
}

void loop() {

  ntpBlink(200);
  iotBlink(2000);
}

void ntpBlink(int k) {
  digitalWrite(ntp, LOW);
  delay(k);
  digitalWrite(ntp, HIGH);
  delay(k);
}

void iotBlink(int xxx) {
  digitalWrite(iot, LOW);
  delay(xxx);
  digitalWrite(iot, HIGH);
  delay(xxx);
}
