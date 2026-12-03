int scores[5] = {80, 65, 90, 75, 85};

void setup() {
  Serial.begin(115200);

  int sum = 0;
  for (int i = 0; i < 5; i++) {
    sum = sum + scores[i];
  }

  float average = sum / 5.0;

  Serial.print("Total = ");
  Serial.println(sum);
  Serial.print("Average = ");
  Serial.println(average);
}

void loop() {
}
