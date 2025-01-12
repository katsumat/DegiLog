#ifndef _7SEG_h
#define _7SEG_h

#define pinnum 12
#define FIG1 0
#define FIG2 1
#define FIG3 2
#define FIG4 3
#define SEG_A 4
#define SEG_B 5
#define SEG_C 6
#define SEG_D 7
#define SEG_E 8
#define SEG_F 9
#define SEG_G 10
#define SEG_dot 11

extern int led[pinnum];

extern void FIG1on();
extern void FIG2on();
extern void FIG3on();
extern void FIG4on();

extern void num0();
extern void num1();
extern void num2();
extern void num3();
extern void num4();
extern void num5();
extern void num6();
extern void num7();
extern void num8();
extern void num9();

extern void charA();
extern void charB();
extern void charC();
extern void charD();
extern void charE();
extern void charF();
extern void charG();
extern void charH();
extern void charI();
extern void charJ();
extern void charK();
extern void charL();
extern void charN();
extern void charM();
extern void charO();
extern void charP();
extern void charQ();
extern void charR();
extern void charS();
extern void charT();
extern void charU();
extern void charV();
extern void charW();
extern void charX();
extern void charY();
extern void charZ();

extern void LEDOFF();
#endif