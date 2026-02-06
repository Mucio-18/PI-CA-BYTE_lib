#include "PiCaByte.h"

#define n_mov 50    //Numero de movimientos maximo para recordar
#define t_mov 500   //Milisegundos que dura cada movimiento

int move[n_mov];    //Variable que almacena los movimientos
int dato=0;     //Variable que pasa el dato a el almacenamiento
int sel=0;      //Variable que selecciona el numero de movimiento

void setup(){
  picabyteIni();  //Funcin de inicialización
}

void loop(){
  while(sel<n_mov){   //Ciclo de lectura
    dato=btn4Read();  //Lectura del boton
    if(dato!=0){      //Boton presionado
      move[sel]=dato; //Almacenamiento de movimiento
      sel+=1;         //Incremento del selector
      RGB(AZUL);      
      beep(10);
      delay(250);
      RGB(APAGADO);
      while(btn4Read()!=0);//Seguro de espera
    }
    if(btnRead()==1){ //Boton de ejecución presionado 
      beep(50);
      sel=n_mov;
      delay(800);   //Espera para ciclo de reinicio
      if(btnRead()==1){ //Ejecución de reinicio 
        for(int i=0;i<3;i++){
          leds(1,1,1,1);
          RGB(AMARILLO);
          for(int i=0;i<15;i++){
            beep(15);
          }
          leds(0,0,0,0);
          RGB(APAGADO);
          delay(250);
        }
        for(int i=0;i<n_mov;i++){
          move[i]=0;
        }
      }
      while(btnRead()!=0);
    }
  }
  
  for(int i=0;i<n_mov;i++){ //Ejecución de movimientos guardados
    if(move[i]==1){
      leds(1,1,0,0);
      adelante(t_mov);
    }else if(move[i]==2){
      leds(0,0,1,1);
      atras(t_mov);
    }else if(move[i]==3){
      leds(1,0,1,0);
      giroIzquierda(t_mov);
    }else if(move[i]==4){
      leds(0,1,0,1);
      giroDerecha(t_mov);
    }else{
      break;
    }
  }
  sel=0;
  leds(0,0,0,0);
}
