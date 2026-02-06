Usando la biblioteca tenemos las siguientes funciones:

picabyteIni()
	Esta función inicializa todos los pines del arduino
	para interactuar con el robot PI-CA-BYTE, al igual
	que añade un sonido y juego de luces característico
	para el robot.
	
beep()
	Activa el buzzer durante un tiempo definido en su
	argumento por ejemplo beep(500) activa el buzzer
	durante 250 milisegundos sonando y 250 de espera
	
RGB()
	Enciende el LED RGB de PI-CA-BYTE dependiendo del
	argumento dado los cuales son los siguientes
	colores: ROJO, VERDE, AZUL, AMARILLO, MORADO,
	CIAN, BLANCO y APAGADO.
	
	Ejemplo:
		RGB(MORADO) activa el LED RGB en color
		morado.
		
leds()
	Esta función recibe 4 argumentos boolenaos
	o sea 4 datos que pueden valer 1 o 0
	los datos controlan los LEDs del robot,
	cuando un dato vale 1 se enciende el LED
	cuando vale 0 se apaga
	- dato 1 = LED delantero izquierdo
	- dato 2 = LED delanreto derecho
	- dato 3 = LED trasero izquierdo
	- dato 4 = LED trasero dereho
	
	Ejemplo:
		leds(1,0,1,0) activa los LEDs
		delantero y trasero izquierdos
		y apaga los LEDs delantero y
		trasero derechos.

adelante()
atras()
derecha()
derechaAtras()
izqueirda()
izquierdaAtras()
giroDerecha()
giroIzquierda()
	Todas las funciones hacen que los motores
	del robot PI-CA-BYTE se muevan dependiendo
	del nombre de la función y su argumento
	es el tiempo en milisegundos que en el que
	se producirá ese movimiento
	
	Ejemplo:
		adelante(500) hace que el robot
		se mueva hacia adelante durante
		500 milisegundos
		
	todas las funciones de movimiento
	tienen un detalle en particular
	si su argumento es 0, el movimiento
	se produce indefinidamente.
	
	Ejemplo:
		giroIzquierda(0) hace que el robot
		se mantenga girando hacia la izquierda
		indefinidamente, hasta que otra
		instrucción modifique el movimiento

alto()
	Esta función detiene los motores del robot y 
	es ideal para salir de un ciclo con una
	función de movimiento indefinida "adelante(0)".
	
	Ejemplo:
		alto() detendrá los motores del 
		robot.
		
________________________________________________________
Para controlar los periféricos o escribir código que 
controle al robot de la manera tradicional sin depender
de funciones se tienen las siguientes definiciones:

#define LED_R		2
#define LED_L		3
#define RGB_BLUE	4
#define RGB_GREEN	5
#define RGB_RED		6
#define TRIG		7
#define ECHO		8
#define BUZZER		9
#define M_L_ON		10
#define M_L_DIR		11
#define M_R_DIR		12
#define M_R_ON		13
#define POT		A0
#define CNY_L		A1
#define CNY_R		A2
#define STOP_R		A3
#define BTN4		A4
#define STOP_L		A5
#define LDR		A6
#define BTN		A7
#define ROJO		1,0,0
#define VERDE		0,1,0
#define AZUL		0,0,1
#define AMARILLO	1,1,0
#define MORADO		1,0,1
#define CIAN		0,1,1
#define BLANCO		1,1,1
#define APAGADO		0,0,0
