int numbers[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};

void setup() {
  Serial.begin(115200);

  for (int i = 0; i < 10; i++) {
    Serial.println(numbers[i]);
  }
}

void loop() {
}
