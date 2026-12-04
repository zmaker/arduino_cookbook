void setup() {
  pinMode(Q0_2, OUTPUT);

}

void loop() {
  for (int i = 0; i < 256; i++){
    analogWrite(Q0_2, i);
    delay(10);
  }
  for (int i = 255; i >= 0; i--){
    analogWrite(Q0_2, i);
    delay(10);
  }
}
