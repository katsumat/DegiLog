//LEDを徐々に明るくし、その後徐々に暗くする。
int led = 9; //変数「ledpin」を宣言し、「9」を格納。
int brightness = 0; //変数「brightness」を宣言し「0」を格納。
int fadeAmount = 5; //変数「fadeAmount」を宣言し「5」を格納。
void setup() {
  // put your setup code here, to run once:
  pinMode(led, OUTPUT); //Pin9を出力に設定
}

void loop() {
  analogWrite(led, brightness);//9番ピンをアナログ出力
  brightness = brightness + fadeAmount;//光の強さを調整

  if(brightness <= 0 || brightness >= 255){//光の強さが最大又は最小になったら
    fadeAmount = -fadeAmount; //ゆっくり明るいときはゆっくり暗くに変更、またはその逆
  }
  delay(30); //30秒待機
}
