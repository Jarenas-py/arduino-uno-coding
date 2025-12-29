int test= 12;
void setup() {
  pinMode(test,OUTPUT);
}

void loop() {
  digitalWrite(test,HIGH);
  delay(500);
  digitalWrite(test,LOW);
  delay(500);
}
