int rouge = 4;
int jaune = 3;
int verte = 2;
int trig = 6;
int echo = 7;
int button = 8;
int buzzer = 9;
int mode = 0;

void setup() {
  pinMode(rouge, OUTPUT);
  pinMode(jaune, OUTPUT);
  pinMode(verte, OUTPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(echo, OUTPUT);
  pinMode(trig, INPUT);
  pinMode(button, INPUT_PULLUP); 
  Serial.begin(9600);
}

void loop() {
  if (digitalRead(button) == LOW) {
    mode = mode + 1;
    if (mode > 2) {
      mode = 0
    }
  }
  delay(300);
  digitalWrite(rouge, LOW);
  digitalWrite(jaune, LOW);
  digitalWrite(verte, LOW);
  noTone(buzzer);
  int d = pulseIn(echo, HIGH) * 0.034 / 2
  Serial.println(d);
  if (mode == 1) {
    if (d > 30) {
      digitalWrite(verte, HIGH);
      noTone(buzzer);
    }
    else if (b > 10) {
      digitalWrite(jaune, HIGH);
      tone(buzzer, 1000);
    }
    else {
      digitalWrite(rouge, HIGH);
      tone(buzzer, 2000);
    }
  }
  if (mode == 2) {
    if (d <= 50 && d > 0) {
      digitalWrite(rouge, HIGH);
      tone(500);
    }
    else {
      digitalWrite(verte, HIGH);
    }
  }
  delay(50);
}