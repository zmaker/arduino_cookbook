void setup() {
  pinMode(Q0_2, OUTPUT);

}

void loop() {
  digitalWrite(Q0_2, HIGH);
  delay(500);
  digitalWrite(Q0_2, LOW);
  delay(500);
}
