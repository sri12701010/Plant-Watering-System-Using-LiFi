const int soilSensor = A0;
const int lifiReceiver = A1;
const int relayPin = 7;

int moistureValue;
int lifiSignal;

void setup()
{
  Serial.begin(9600);
  pinMode(relayPin, OUTPUT);
  digitalWrite(relayPin, HIGH);
}

void loop()
{
  moistureValue = analogRead(soilSensor);
  lifiSignal = analogRead(lifiReceiver);

  if(moistureValue > 600)
  {
    if(lifiSignal > 500)
    {
      digitalWrite(relayPin, LOW);
      delay(5000);
      digitalWrite(relayPin, HIGH);
    }
  }

  delay(1000);
}