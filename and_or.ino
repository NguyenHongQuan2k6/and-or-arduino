int led_1 = 8;
int led_2 = 9;
int led_3 = 10;
int nutnhan_1 = 1;
int nutnhan_2 = 2;
int nutnhan_3 = 3;


void setup() {
  // put your setup code here, to run once:
  pinMode(led_1, OUTPUT);
  pinMode(led_2, OUTPUT);
  pinMode(led_3, OUTPUT);
  pinMode(nutnhan_1, INPUT);
  pinMode(nutnhan_2, INPUT);
  pinMode(nutnhan_3, INPUT);
  digitalWrite(led_1, LOW);
  digitalWrite(led_2, LOW);
  digitalWrite(led_3, LOW);
}

void loop() {
  // put your main code here, to run repeatedly:
  int docnutnhan_1 = digitalRead(nutnhan_1);
  int docnutnhan_2 = digitalRead(nutnhan_2);
  int docnutnhan_3 = digitalRead(nutnhan_3);

  if ((docnutnhan_1 == 1) && (docnutnhan_2 == 1))
  // && = and
  // || = or
  {
    digitalWrite(led_1, HIGH);
    digitalWrite(led_2, HIGH);
    digitalWrite(led_3, HIGH);
    delay(5000);
    digitalWrite(led_1, LOW);
    digitalWrite(led_2, LOW);
    digitalWrite(led_3, LOW);
    delay(5000);
    digitalWrite(led_1, HIGH);
    digitalWrite(led_2, HIGH);
    digitalWrite(led_3, HIGH);
    delay(5000);
  }
  else if ((docnutnhan_1 == 1) && (docnutnhan_2 == 1))
  {
    digitalWrite(led_1, HIGH);
    digitalWrite(led_2, LOW);
    digitalWrite(led_3, LOW);
    delay(3000);
    digitalWrite(led_1, LOW);
    delay(5000);
    digitalWrite(led_1, HIGH);
    delay(5000);
  }
}
