int ref = 0;
int out_Pins[]= {4, 5, 6, 7, 8, 9, 10, 11};
int button= 3;

void setup(){
  for (int x = 0 ; x < 8; x++){
    pinMode(out_Pins[x], OUTPUT);
  } 
  pinMode(button, INPUT);
}

void loop(){
  if (digitalRead(button) == HIGH){
    ref++;
    delay(5);
  }

  if (ref == 1){
    pattern_Uno();}

  if (ref == 2){
    pattern_Dos();}

  if (ref == 3){
    pattern_Tres();}

  if (ref == 4){
    reset();}
}

void pattern_Uno(){
  for (int i = 0 ; i < 8 ; i++){
    digitalWrite(out_Pins[i], HIGH);
    delay(100);
    digitalWrite(out_Pins[i], LOW);
    delay(100);
  }
}

void pattern_Dos(){
  for (int i = 0 ; i < 8 ; i++){
    digitalWrite(out_Pins[i], HIGH);
    delay(100);
  }

  for (int i = 7 ; i > 0 ; i--){
    digitalWrite(out_Pins[i], LOW);
    delay(100);
  }
}

void pattern_Tres(){
  digitalWrite(out_Pins[0], HIGH);
  digitalWrite(out_Pins[1], HIGH);
  delay(200);
  digitalWrite(out_Pins[0], LOW);
  digitalWrite(out_Pins[1], LOW);
  delay(200);

  digitalWrite(out_Pins[2], HIGH);
  digitalWrite(out_Pins[3], HIGH);
  delay(200);
  digitalWrite(out_Pins[2], LOW);
  digitalWrite(out_Pins[3], LOW);
  delay(200);

  digitalWrite(out_Pins[4], HIGH);
  digitalWrite(out_Pins[5], HIGH);
  delay(200);
  digitalWrite(out_Pins[4], LOW);
  digitalWrite(out_Pins[5], LOW);
  delay(200);

  digitalWrite(out_Pins[6], HIGH);
  digitalWrite(out_Pins[7], HIGH);
  delay(200);
  digitalWrite(out_Pins[6], LOW);
  digitalWrite(out_Pins[7], LOW);
  delay(200);
}

void reset(){
  for (int i = 0 ; i < 8 ; i++){
    digitalWrite(out_Pins[i], LOW);
    ref = 0;
  }
}
