#include "7SEG.h"

void setup() 
{
  // put your setup code here, to run once:
  for(int i=0;i<pinnum;i++)
  {
    pinMode(led[i], OUTPUT);//変数内の番号ピンを出力に設定
  }
}

void loop() 
{
  FIG4on();
  num0();
  delay(500);
  LEDOFF();
  delay(1);

  FIG3on();
  num1();
  delay(500);
  LEDOFF();
  delay(1);

  FIG2on();
  num2();
  delay(500);
  LEDOFF();
  delay(1);

  FIG1on();
  num3();
  delay(500);
  LEDOFF();
  delay(1);

  FIG4on();
  num4();
  delay(500);
  LEDOFF();
  delay(1);

  FIG3on();
  num5();
  delay(500);
  LEDOFF();
  delay(1);

  FIG2on();
  num6();
  delay(500);
  LEDOFF();
  delay(1);

  FIG1on();
  num7();
  delay(500);
  LEDOFF();
  delay(1);

  FIG4on();
  num8();
  delay(500);
  LEDOFF();
  delay(1);

  FIG3on();
  num9();
  delay(500);
  LEDOFF();
  delay(1);

  FIG2on();
  charA();
  delay(500);
  LEDOFF();
  delay(1);

  FIG1on();
  charB();
  delay(500);
  LEDOFF();
  delay(1);

  FIG4on();
  charC();
  delay(500);
  LEDOFF();
  delay(1);

  FIG3on();
  charD();
  delay(500);
  LEDOFF();
  delay(1);

  FIG2on();
  charE();
  delay(500);
  LEDOFF();
  delay(1);

  FIG1on();
  charF();
  delay(500);
  LEDOFF();
  delay(1);

  FIG4on();
  charG();
  delay(500);
  LEDOFF();
  delay(1);

  FIG3on();
  charH();
  delay(500);
  LEDOFF();
  delay(1);

  FIG2on();
  charI();
  delay(500);
  LEDOFF();
  delay(1);

  FIG1on();
  charJ();
  delay(500);
  LEDOFF();
  delay(1);

  FIG4on();
  charK();
  delay(500);
  LEDOFF();
  delay(1);

  FIG3on();
  charL();
  delay(500);
  LEDOFF();
  delay(1);

  FIG2on();
  charM();
  delay(500);
  LEDOFF();
  delay(1);

  FIG1on();
  charN();
  delay(500);
  LEDOFF();
  delay(1);

  FIG4on();
  charO();
  delay(500);
  LEDOFF();
  delay(1);

  FIG3on();
  charP();
  delay(500);
  LEDOFF();
  delay(1);

  FIG2on();
  charQ();
  delay(500);
  LEDOFF();
  delay(1);

  FIG1on();
  charR();
  delay(500);
  LEDOFF();
  delay(1);

  FIG4on();
  charS();
  delay(500);
  LEDOFF();
  delay(1);

  FIG3on();
  charT();
  delay(500);
  LEDOFF();
  delay(1);

  FIG2on();
  charU();
  delay(500);
  LEDOFF();
  delay(1);

  FIG1on();
  charV();
  delay(500);
  LEDOFF();
  delay(1);

  FIG4on();
  charW();
  delay(500);
  LEDOFF();
  delay(1);

  FIG3on();
  charX();
  delay(500);
  LEDOFF();
  delay(1);

  FIG2on();
  charY();
  delay(500);
  LEDOFF();
  delay(1);

  FIG1on();
  charZ();
  delay(500);
  LEDOFF();
  delay(1);
}