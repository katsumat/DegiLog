#define pinnum 5 //「pinnum」を「5」に定義
int switchnum =2;
int led[pinnum] = {3,5,6,9,10};
int r = 0;
int n = 0;

void setup() 
{
  // put your setup code here, to run once:
  for(int i=0;i<pinnum;i++)
  {//5回繰り返す
    pinMode(led[i], OUTPUT);//変数内の番号ピンを出力に設定
  }
  //pinMode(switchnum, INPUT_PULLUP);
}

void loop() 
{

  digitalWrite(led[0],LOW);
  digitalWrite(led[1],HIGH);
  delay(500);
  digitalWrite(led[0],HIGH);
  digitalWrite(led[1],LOW);
  delay(500);

  /*if(digitalRead(switchnum)==0)
  {
    for(int i=0;i<pinnum;i++)
    {
    digitalWrite(led[i], LOW);
    }
    for(int i=0;i<20;i++)
    {
      n = random(0,pinnum);
      digitalWrite(led[n], HIGH);
      delay(100);
      digitalWrite(led[n],LOW);
    }
    delay(500);
    r = random(0,pinnum);
    digitalWrite(led[r],HIGH);
  }*/
}
