void setup() {
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(8, OUTPUT);
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);
}

void loop() {
  digitalWrite(4, HIGH);
  delay(5000);
  digitalWrite(4, LOW);
  digitalWrite(5, HIGH);
  delay(5000);
  digitalWrite(5, LOW);
    digitalWrite(6, HIGH);
  delay(5000);
  digitalWrite(6, LOW);
    digitalWrite(8, HIGH);
  delay(5000);
  digitalWrite(8, LOW);
    digitalWrite(9, HIGH);
  delay(5000);
  digitalWrite(9, LOW);
    digitalWrite(10, HIGH);
  delay(5000);
  digitalWrite(10, LOW);
  

}
