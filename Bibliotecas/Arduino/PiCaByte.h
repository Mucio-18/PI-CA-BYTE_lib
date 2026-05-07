#ifndef PICABYTE_H
#define PICABYTE_H

#include "Arduino.h"

#define LED_R     2
#define LED_L     3
#define RGB_BLUE	4
#define RGB_GREEN	5
#define RGB_RED		6
#define TRIG      7
#define ECHO      8
#define BUZZER		9
#define M_L_ON		10
#define M_L_DIR		11
#define M_R_DIR		12
#define M_R_ON		13
#define POT       A0
#define CNY_L     A1
#define CNY_R     A2
#define STOP_R    A3
#define BTN4      A4
#define STOP_L    A5
#define LDR       A6
#define BTN       A7
#define ROJO      1,0,0
#define VERDE     0,1,0
#define AZUL      0,0,1
#define AMARILLO  1,1,0
#define MORADO		1,0,1
#define CIAN      0,1,1
#define BLANCO    1,1,1
#define APAGADO   0,0,0

void picabyteIni(void);
void beep(int);
void RGB(bool,bool,bool);
void leds(bool,bool,bool,bool);
void adelante(int);
void atras(int);
void derecha(int);
void izquierda(int);
void derechaAtras(int);
void izquierdaAtras(int);
void giroDerecha(int);
void giroIzquierda(int);
void alto(void);
int btn4Read(void);
int btnRead(void);

#endif
