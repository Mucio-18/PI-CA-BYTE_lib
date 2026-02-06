#include "PiCaByte.h"

void picabyteIni(void){
  for(int i=2;i<14;i++){
    if(i==8){
      pinMode(i,INPUT);
    }else{
      pinMode(i,OUTPUT);
    }
  }
  pinMode(STOP_R,OUTPUT);
  pinMode(STOP_L,OUTPUT);
  pinMode(BTN,INPUT);
  for(int i=2;i<14;i++){
    if(i==9){
      digitalWrite(i,HIGH);
    }else{
      digitalWrite(i,LOW);
    }
  }
  digitalWrite(STOP_R,LOW);
  digitalWrite(STOP_L,LOW);
  for(int i=0;i<3;i++){
    RGB(ROJO);
    leds(1,1,1,1);
    for (int i=0;i<15;i++){
      beep(3);
    }
    RGB(APAGADO);
    leds(0,0,0,0);
    delay(250);
  }
  return;
}

void beep(int t){
  digitalWrite(BUZZER,LOW);
  delay(t/2);
  digitalWrite(BUZZER,HIGH);
  delay(t/2);
  return;
}

int btn4Read(){
  int sel=0;
  sel=analogRead(BTN4);
  if(sel>765){
    sel=1;
  }else if(sel>424){
    sel=2;
  }else if(sel>296){
    sel=3;
  }else if(sel>127){
    sel=4;
  }else{
    sel=0;
  }
  return sel;
}

int btnRead(){
  int val=0;
  if(analogRead(BTN)<(1024/2)){
    val=1;
  }else{
    val=0;
  }
  return val;

}

void RGB(bool rojo, bool verde, bool azul){
  digitalWrite(RGB_RED,rojo);
  digitalWrite(RGB_GREEN,verde);
  digitalWrite(RGB_BLUE,azul);
  return;
}

void leds(bool st1,bool st2,bool st3,bool st4){
  digitalWrite(LED_L,st1);
  digitalWrite(LED_R,st2);
  digitalWrite(STOP_L,st3);
  digitalWrite(STOP_R,st4);
  return;
}

void adelante(int tiempo){
  digitalWrite(M_R_DIR,LOW);
  digitalWrite(M_L_DIR,LOW);
  digitalWrite(M_R_ON,HIGH);
  digitalWrite(M_L_ON,HIGH);
  if(tiempo==0){
    return;
  }
  delay(tiempo);
  alto();
  return;
}

void atras(int tiempo){
  digitalWrite(M_R_DIR,HIGH);
  digitalWrite(M_L_DIR,HIGH);
  digitalWrite(M_R_ON,HIGH);
  digitalWrite(M_L_ON,HIGH);
  if(tiempo==0){
    return;
  }
  delay(tiempo);
  alto();
  return;
}

void derecha(int tiempo){
  digitalWrite(M_R_DIR,LOW);
  digitalWrite(M_L_DIR,LOW);
  digitalWrite(M_R_ON,LOW);
  digitalWrite(M_L_ON,HIGH);
  if(tiempo==0){
    return;
  }
  delay(tiempo);
  alto();
  return;
}

void izquierda(int tiempo){
  digitalWrite(M_R_DIR,LOW);
  digitalWrite(M_L_DIR,LOW);
  digitalWrite(M_R_ON,HIGH);
  digitalWrite(M_L_ON,LOW);
  if(tiempo==0){
    return;
  }
  delay(tiempo);
  alto();
  return;
}

void derechaAtras(int tiempo){
  digitalWrite(M_R_DIR,LOW);
  digitalWrite(M_L_DIR,HIGH);
  digitalWrite(M_R_ON,LOW);
  digitalWrite(M_L_ON,HIGH);
  if(tiempo==0){
    return;
  }
  delay(tiempo);
  alto();
  return;
}

void izquierdaAtras(int tiempo){
  digitalWrite(M_R_DIR,HIGH);
  digitalWrite(M_L_DIR,LOW);
  digitalWrite(M_R_ON,HIGH);
  digitalWrite(M_L_ON,LOW);
  if(tiempo==0){
    return;
  }
  delay(tiempo);
  alto();
  return;
}

void giroDerecha(int tiempo){
  digitalWrite(M_R_DIR,HIGH);
  digitalWrite(M_L_DIR,LOW);
  digitalWrite(M_R_ON,HIGH);
  digitalWrite(M_L_ON,HIGH);
  if(tiempo==0){
    return;
  }
  delay(tiempo);
  alto();
  return;
}

void giroIzquierda(int tiempo){
  digitalWrite(M_R_DIR,LOW);
  digitalWrite(M_L_DIR,HIGH);
  digitalWrite(M_R_ON,HIGH);
  digitalWrite(M_L_ON,HIGH);
  if(tiempo==0){
    return;
  }
  delay(tiempo);
  alto();
  return;
}

void alto(void){
  digitalWrite(M_L_ON,LOW);
  digitalWrite(M_R_ON,LOW);
  return;
}
