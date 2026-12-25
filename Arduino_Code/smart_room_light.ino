
int led = 13;
int buzzer = 11;
int pir = 5;
int ldr = A0;

void setup()
{
  pinMode(led, OUTPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(pir, INPUT);

  Serial.begin(9600);
}

void loop()
{
  int motion = digitalRead(pir);
  int light = analogRead(ldr);

  Serial.print("Motion: ");
  Serial.print(motion);

  Serial.print(" | Light: ");
  Serial.println(light);

  if (motion == HIGH && light < 500)
  {
    digitalWrite(led, HIGH);
  }
  else
  {
    digitalWrite(led, LOW);
  }

  if (motion == HIGH)
  {
    tone(buzzer, 1000);
  }
  else
  {
    noTone(buzzer);
  }

  delay(500);
}
