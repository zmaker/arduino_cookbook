void setup() {
  Serial.begin(9600);
}

void loop() {
  int v = analogRead(I0_2);
  v = map(v, 0, 1024, 0, 10000);
  Serial.print(v);Serial.println("\tmV");
}
