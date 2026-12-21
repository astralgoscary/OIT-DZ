void setup() {
  Serial.begin(9600);
  for (int n = 5; n >= 0; n--) {
    Serial.println(n);
    delay(1000);
  }
}

void loop() {}
