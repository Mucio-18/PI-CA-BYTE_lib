##################################################
		PI - CA - BYTE
##################################################

Para hacer uso de la biblioteca del robot, se debe
abrir la carpeta de bibPic, bibArduino, bibEsp32
dependiendo de si se quiere programar un robot
PI-CA-BYTE con un microcontrolador PIC, Arduino
o ESP32.

###################################################
		ENSAMBLADOR|PIC
###################################################

Para PIC, dentro de la carpeta bibPic se encunetran
2 carpetas más:

	bibPic
	    |_ pic-as
	    |_ xc8

Dentro de la carpeta pic-as se encuentran las
carpetas con los múltiples microcontroladores que
puede tener el robot PI-CA-BYTE, abrir la carpeta
adecuada para el microcontrolador instalado en
tu robot...

	- 16f15313
	- 16f628A
	- 16f1704
	- 16f886
	- 16f887
	- 18f2550
	- 18f4550

Dentro de la carpeta seleccinoada encontrarás las
bibliotecas del robot PI-CA-BYTE para programar
en ensamblador pic-as:

	- PiCaByte.inc
	- PiCaByte.S

Para usar la biblioteca estos archivos se deben de 
incluir en la carpeta de proyecto que se esté 
usando:

	HeaderFiles
	    |_ PiCaByte.inc

	SourceFiles
	    |_ main.S
	    |_ PiCaByte.S

Y después de los bits de incluir la biblioteca
XC8.inc, se debe de incluir la biblioteca
PiCaByte.inc:

	#include<xc.inc>
	#include"PiCaByte.inc"  <------

###################################################
		LENGUAJE C | PIC
###################################################

Para PIC, dentro de la carpeta bibPic se encunetran
2 carpetas más:

	bibPic
	    |_ pic-as
	    |_ xc8

Dentro de la carpeta xc8 se encuentran las
carpetas con los múltiples microcontroladores que
puede tener el robot PI-CA-BYTE, abrir la carpeta
adecuada para el microcontrolador instalado en
tu robot...

	- 16f15313
	- 16f628A
	- 16f1704
	- 16f886
	- 16f887
	- 18f2550/18f25k50
	- 18f4550/18f45k50

Dentro de la carpeta seleccinoada encontrarás las
bibliotecas del robot PI-CA-BYTE para programar
en c xc8:

	- PiCaByte.h
	- PiCaByte.c

Para usar la biblioteca estos archivos se deben de 
incluir en la carpeta de proyecto que se esté 
usando:

	HeaderFiles
	    |_ PiCaByte.h

	SourceFiles
	    |_ main.c
	    |_ PiCaByte.c

Y después de los bits de incluir la biblioteca
XC8.inc, se debe de incluir la biblioteca
PiCaByte.inc:

	#include<xc.h>
	#include"PiCaByte.h"  <------

###################################################
	     LENGUAJE C++ | Arduino
###################################################

Para Arduino, dentro de la carpeta bibArduino se 
encunetran 2 archivos

	bibArduino
	    |_ PiCaByte.h
	    |_ PiCaByte.cpp

Para usar la biblioteca estos archivos se deben de 
incluir en la carpeta de proyecto (sketch) de
nuestro código de arduino

	CarpetaProyecto
	    |_ main.ino
	    |_ PiCaByte.h	<---
	    |_ PiCaByte.cpp	<---

Y después hasta arriba del código se
debe escribir:

	#include"PiCaByte.h"  <------
	
	void setup(){
	}

	void loop(){
	}

###################################################
	  LENGUAJE C++|ESP32|ArduinoIDE
###################################################

Para esp32, dentro de la carpeta bibEsp32 se 
encunetran 2 archivos

	bibArduino
	    |_ PiCaByte.h
	    |_ PiCaByte.cpp

Para usar la biblioteca estos archivos se deben de 
incluir en la carpeta de proyecto (sketch) de
nuestro código de arduinoIDE

	CarpetaProyecto
	    |_ main.ino
	    |_ PiCaByte.h	<---
	    |_ PiCaByte.cpp	<---

Y después hasta arriba del código se
debe escribir:

	#include"PiCaByte.h"  <------
	
	void setup(){
	}

	void loop(){
	}

###################################################
## PARA MAS INFOMRACIÓN RESPECTO A LAS FUNCIONES ##
## QUE SE PUEDEN USAR CON LAS BIBLIOTECAS        ##
## CONSULTAR LOS ARCHIVOS readme.txt LOCALIZADOS ##
## EN CADA UNA DE LAS CARPETAS DEPENDIENDO DEL   ##
## MICROCONTROLADOR CON EL QUE SE ESTARÁ         ##
## PROGRAMANDO                                   ##
###################################################

___________________________________________________
RECOMENDACIÓN:					|
	PARA EFICIENCIA EN CÓDIGO Y VELOCIDAD	|
	OCUPAR UNA EDICIÓN DE PI-CA-BYTE	|
	CON MICROCONTROLADOR PIC Y PROGRAMARLO	|
	EN LENGUAJE ENSAMBLADOR PIC-AS		|
						|
	PARA UNA EFICIENCIA Y VELOCIDAD DECENTE |
	PERO SIMPLICIDAD Y CONFIABILIDAD AL	|
	PROGRAMAR SE RECOMIENDA UNA EDICIÓN	|
	DE PI-CA-BYTE CON MICROCONTROLADOR PIC	|
	Y PROGRAMARLO EN LENGUAJE C CON XC8	|
						|
	COMO INTRODUCCIÓN Y HERRAMIENTA DE	|
	APRENDIZAJE SE RECOMIENDA USAR UNA	|
	EDICIÓN DE PI-CA-BYTE CON UNA TARJETA	|
	ARDUINO NANO Y ARDUINO IDE		|
						|
	PARA TENER UN AVANCE EN HARDWARE Y 	|
	MEJORAS EN CONECTIVIDAD BLUETOOTH O 	|
	WIFI SE RECOMIENDA UNA EDICIÓN DE	|
	PI-CA-BYTE CON ESP32, ES EL SIGUIENTE	|
	PASO SI UNO QUIERE SUBIR DE NIVEL	|
	SIN DEJAR LA INTERFAZ DE ARDUINO	|

