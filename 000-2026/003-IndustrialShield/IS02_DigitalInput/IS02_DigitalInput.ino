void setup() {
  pinMode(I0_1, INPUT);
  pinMode(Q0_2, OUTPUT);
}

void loop() {
  digitalWrite(Q0_2, digitalRead(I0_1));
}
