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
* Descripción: Implementación de las funciones para imprimir, calcular el IMC, llenar matrices y multiplicar matrices.

***********************************************/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "velandiag_SO_02_funciones.h"

int printFuntion() {
		printf("*********************************************\n");
		printf("*         Calculadora de Masa Corporal      *\n");
		printf("*********************************************\n");
		return 0;
}

float imcFuncion(float masa, float altura) {
		return masa / (altura * altura);
}

void impMatrix(int N, float m[N][N]) {
		for (int i = 0; i < N; i++) {
				for (int j = 0; j < N; j++) {
						printf("%6.2f ", m[i][j]);
				}
				printf("\n");
		}
		printf("\n");
}

void llenarMatriz(int N, float m[N][N]) {
		for (int i = 0; i < N; i++) {
				for (int j = 0; j < N; j++) {
						m[i][j] = (rand() % 100) * 0.121;  // Números aleatorios
				}
		}
}

void matrixMult(int N, float A[N][N], float B[N][N], float C[N][N]) {
		for (int i = 0; i < N; i++) {
				for (int j = 0; j < N; j++) {
						C[i][j] = 0; 
						for (int k = 0; k < N; k++) {
								C[i][j] += A[i][k] * B[k][j];
						}
				}
		}
}
