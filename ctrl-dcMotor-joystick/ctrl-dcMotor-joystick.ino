int speedPin = 5;
int dir1 = 4;
int dir2 = 3;
int mSpeed = 0;

int xPin = A0; // VRX
int yPin = A1; // VRY
int xVal = 0;
int yVal = 0;

void setup()
{
  pinMode(speedPin, OUTPUT);
  pinMode(dir1, OUTPUT);
  pinMode(dir2, OUTPUT);
}

void loop()
{
  yVal = analogRead(yPin);
  xVal = analogRead(xPin);

  if (yVal < 480)
  {
    digitalWrite(dir1, HIGH);
    digitalWrite(dir2, LOW);
    mSpeed = map(xVal, 0, 1023, 0, 255);
  }
  else if (yVal > 544)
  {
    digitalWrite(dir1, LOW);
    digitalWrite(dir2, HIGH);
    mSpeed = map(xVal, 0, 1023, 0, 255);
  }
  else
  {
    digitalWrite(dir1, LOW);
    digitalWrite(dir2, LOW);
    mSpeed = 0; // stop motor
  }

  analogWrite(speedPin, mSpeed);
}