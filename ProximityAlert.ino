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
  pinMode(echo, INPUT);
  pinMode(trig, OUTPUT);
  pinMode(button, INPUT); 
  Serial.begin(9600);
}

void loop() {
  if (digitalRead(button) == HIGH) {
    mode = mode + 1;
    if (mode > 2) {
      mode = 0;
    }
    delay(300);
  }
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);
  int d = pulseIn(echo, HIGH) * 0.034 / 2;
  Serial.println(d);
  digitalWrite(rouge, LOW);
  digitalWrite(jaune, LOW);
  digitalWrite(verte, LOW);
  noTone(buzzer);
  if (mode == 1) {
    if (d > 30) {
      digitalWrite(verte, HIGH);
    }
    else if (d > 10) {
      digitalWrite(jaune, HIGH);
      tone(buzzer, 1000);
      delay(100);
      noTone(buzzer);
    }
    else {
      digitalWrite(rouge, HIGH);
      tone(buzzer, 2000);
    }
  }
  else if (mode == 2) {
    if (d <= 50 && d > 0) {
      digitalWrite(rouge, HIGH);
      tone(buzzer, 500);
    }
  }
  delay(50);
};
