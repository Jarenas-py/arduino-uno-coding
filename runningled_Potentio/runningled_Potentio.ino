int led_Uno= 9;
int led_Dos= 10;
int led_Tres= 11;

int potentio= A5;
int potVal= 0;
int mapVal= 0;

void setup() {
  pinMode(led_Uno,OUTPUT);
  pinMode(led_Dos,OUTPUT);
  pinMode(led_Tres,OUTPUT);
  Serial.begin(9000);
}

void loop() {
  potVal = analogRead(potentio);
  mapVal = map(potVal, 0, 1023, 0, 1000);
  delay(100);

  //first led
  Serial.println("Potentiometer Value: ");
  Serial.println(mapVal);
  digitalWrite(led_Uno,HIGH);
  delay(150);
  digitalWrite(led_Uno,LOW);
  delay(50);
  delay(mapVal);
  

  //second led
  Serial.println("Potentiometer Value: ");
  Serial.println(mapVal);
  digitalWrite(led_Dos,HIGH);
  delay(150);
  digitalWrite(led_Dos,LOW);
  delay(50);
  delay(mapVal);

  //third led
  Serial.println("Potentiometer Value: ");
  Serial.println(mapVal);
  digitalWrite(led_Tres,HIGH);
  delay(150);
  digitalWrite(led_Tres,LOW);
  delay(50);
  delay(mapVal);
}
