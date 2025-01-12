#define pinnum 5 //「pinnum」を「5」に定義
int switchnum =2;
int led[pinnum] = {3,5,6,9,10};
int brightness = 0;
int fadeAmount = 5;

void setup() 
{
  // put your setup code here, to run once:
  for(int i=0;i<pinnum;i++)
  {//5回繰り返す
    pinMode(led[i], OUTPUT);//変数内の番号ピンを出力に設定
  }
  pinMode(switchnum, INPUT_PULLUP);
}

void loop() 
{
  //if(digitalRead(switchnum) == 0 )
  {
    for(int i=0;i<pinnum;i++)
    {
      analogWrite(led[i], brightness);
    }
    brightness = brightness + fadeAmount;//光の強さを調整

    if(brightness <= 0 || brightness >= 255)
    {
      fadeAmount = -fadeAmount;
    }
    delay(30);

    if(brightness == 0)
    {
      for(int j=0;j<pinnum;j++)
      {
        digitalWrite(led[j],LOW);
      }
      delay(5000);
    }
  }
}
