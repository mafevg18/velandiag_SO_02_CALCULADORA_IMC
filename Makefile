/*****************************************************************
*               Pontificia Universidad Javeriana
*       =======================*=========================
*
*Autor: María Fernanda Velandia
*Materia: Sistemas Operativos
*Docente: J. Corredor,PhD
*Objetivo: Punteros en C con modularización
*
========================*=========================
*
* Descripción: Genera el ejecutable calculadora, y nos brinda una automatizador de compilación.

***********************************************/


TARGET = calculadora
SRC = velandiag_SO_02_main.c velandiag_SO_02_funciones.c
CC = gcc
CFLAGS = -Wall -std=c99

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) -o $(TARGET) $(SRC)

clean:
	rm -f $(TARGET)
