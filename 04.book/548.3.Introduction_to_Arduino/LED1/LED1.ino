//一つのLEDが点灯
int ledpin = 9; //Pin9をintに入れる
void setup() {
  // put your setup code here, to run once:
  pinMode(ledpin, OUTPUT); //Pin9を出力に設定
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(ledpin,HIGH); //Pin9から5Vを出力
}
