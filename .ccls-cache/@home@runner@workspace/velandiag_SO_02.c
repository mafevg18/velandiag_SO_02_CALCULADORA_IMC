/*****************************************************************
*               Pontificia Universidad Javeriana
*       =======================*=========================
*
*Autor: María Fernanda Velandia
*Materia: Sistemas Operativos
*Docente: J. Corredor,PhD
*Objetivo: Punteros en C con modularización
*


***********************************************/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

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
						C[i][j] = 0; // Inicializar cada celda
						for (int k = 0; k < N; k++) {
								C[i][j] += A[i][k] * B[k][j];
						}
				}
		}
}

int main(int argc, char *argv[]) {
		if (argc < 4) {
				printf("Uso: ./ejecutable altura masa N\n");
				exit(0);
		}

		float altura = (float) atof(argv[1]);
		float masacorportal = (float) atof(argv[2]);
		int N = atoi(argv[3]);

		srand(time(NULL));  // Inicializa números aleatorios

		printFuntion();

		float valorIMC = imcFuncion(masacorportal, altura);
		printf("El índice de masa corporal es: %.2f\n", valorIMC);
		printf("************************************************\n\n");

		printf("***********************************\n");
		printf("            Matrices               \n");
		printf("***********************************\n");

		float m1[N][N], m2[N][N], m3[N][N];

		// Llenar matrices con números aleatorios
		llenarMatriz(N, m1);
		llenarMatriz(N, m2);

		printf("Matriz A:\n");
		impMatrix(N, m1);

		printf("Matriz B:\n");
		impMatrix(N, m2);

		// Multiplicar matrices
		matrixMult(N, m1, m2, m3);

		printf("Matriz C (A x B):\n");
		impMatrix(N, m3);

		return 0;
}
