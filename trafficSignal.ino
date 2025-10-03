int Ledg = 13;
int Ledy = 8;
int Ledr = 12;
void setup()
{
  pinMode(Ledg, OUTPUT);
  pinMode(Ledy, OUTPUT);
  pinMode(Ledr, OUTPUT);
}

void loop()
{
  digitalWrite(Ledg, LOW);
  digitalWrite(Ledr, HIGH);
  delay(2000); 
  digitalWrite(Ledr, LOW);
  digitalWrite(Ledy, HIGH);
  delay(1000); 
  digitalWrite(Ledy, LOW);
  digitalWrite(Ledg, HIGH);
  delay(2000);
}
