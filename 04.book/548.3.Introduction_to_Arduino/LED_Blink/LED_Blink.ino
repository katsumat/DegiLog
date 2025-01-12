//LED点滅
int ledpin = 9; //変数「ledpin」を宣言し、「9」を格納。
void setup() {
  // put your setup code here, to run once:
  pinMode(ledpin, OUTPUT); //Pin9を出力に設定
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(ledpin,HIGH); //Pin9から5Vを出力
  delay(1000);
  digitalWrite(ledpin,LOW); //pin9から0Vを出力
  delay(1000);
}
