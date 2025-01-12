#include <Arduino.h>
#include "7SEG.h"

int led[pinnum] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11};
int r = 0;
int n = 0;

void FIG1on()
{
  digitalWrite(FIG1, HIGH); //1桁目
  digitalWrite(FIG2, LOW); //2桁目
  digitalWrite(FIG3, LOW); //3桁目
  digitalWrite(FIG4, LOW); //4桁目
}

void FIG2on()
{
  digitalWrite(FIG1, LOW); //1桁目
  digitalWrite(FIG2, HIGH); //2桁目
  digitalWrite(FIG3, LOW); //3桁目
  digitalWrite(FIG4, LOW); //4桁目
}

void FIG3on()
{
  digitalWrite(FIG1, LOW); //1桁目
  digitalWrite(FIG2, LOW); //2桁目
  digitalWrite(FIG3, HIGH); //3桁目
  digitalWrite(FIG4, LOW); //4桁目
}

void FIG4on()
{
  digitalWrite(FIG1, LOW); //1桁目
  digitalWrite(FIG2, LOW); //2桁目
  digitalWrite(FIG3, LOW); //3桁目
  digitalWrite(FIG4, HIGH); //4桁目
}

void num0()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, HIGH); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void num1()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, HIGH); //segD
  digitalWrite(SEG_E, HIGH); //segE
  digitalWrite(SEG_F, HIGH); //segF
  digitalWrite(SEG_G, HIGH); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void num2()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, HIGH); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, HIGH); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void num3()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, HIGH); //segE
  digitalWrite(SEG_F, HIGH); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void num4()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, HIGH); //segD
  digitalWrite(SEG_E, HIGH); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void num5()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, HIGH); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void num6()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void num7()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, HIGH); //segD
  digitalWrite(SEG_E, HIGH); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, HIGH); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void num8()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void num9()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, HIGH); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charA()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, HIGH); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charB()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charC()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, HIGH); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, HIGH); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charD()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, HIGH); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charE()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, HIGH); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charF()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, HIGH); //segC
  digitalWrite(SEG_D, HIGH); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charG()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, HIGH); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charH()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, HIGH); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charI()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, HIGH); //segD
  digitalWrite(SEG_E, HIGH); //segE
  digitalWrite(SEG_F, HIGH); //segF
  digitalWrite(SEG_G, HIGH); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charJ()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, HIGH); //segF
  digitalWrite(SEG_G, HIGH); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charK()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, HIGH); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charL()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, HIGH); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, HIGH); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charM()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, HIGH); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, HIGH); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charN()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, HIGH); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, HIGH); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charO()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, HIGH); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charP()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, HIGH); //segC
  digitalWrite(SEG_D, HIGH); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charQ()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, HIGH); //segD
  digitalWrite(SEG_E, HIGH); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charR()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, HIGH); //segC
  digitalWrite(SEG_D, HIGH); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, HIGH); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charS()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, HIGH); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, HIGH); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charT()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, HIGH); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charU()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, HIGH); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charV()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, HIGH); //segF
  digitalWrite(SEG_G, HIGH); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charW()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, HIGH); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, HIGH); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charX()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, LOW); //segE
  digitalWrite(SEG_F, HIGH); //segF
  digitalWrite(SEG_G, HIGH); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charY()
{
  digitalWrite(SEG_A, HIGH); //segA
  digitalWrite(SEG_B, LOW); //segB
  digitalWrite(SEG_C, LOW); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, HIGH); //segE
  digitalWrite(SEG_F, LOW); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void charZ()
{
  digitalWrite(SEG_A, LOW); //segA
  digitalWrite(SEG_B, HIGH); //segB
  digitalWrite(SEG_C, HIGH); //segC
  digitalWrite(SEG_D, LOW); //segD
  digitalWrite(SEG_E, HIGH); //segE
  digitalWrite(SEG_F, HIGH); //segF
  digitalWrite(SEG_G, LOW); //segG
  digitalWrite(SEG_dot, HIGH); //dot
}

void LEDOFF() {
  for (int i = 0; i < pinnum; i++) {
    digitalWrite(led[i], LOW);
  }
}
