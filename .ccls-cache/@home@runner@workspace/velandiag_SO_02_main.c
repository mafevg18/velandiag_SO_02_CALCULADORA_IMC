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
* Descripción: Programa pirncipal que calcula el IMC, llena dos matrices con números aleatorios y las multiplica adicionalemnte las imprime.

***********************************************/


#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "velandiag_SO_02_funciones.h"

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

    llenarMatriz(N, m1);
    llenarMatriz(N, m2);

    printf("Matriz A:\n");
    impMatrix(N, m1);

    printf("Matriz B:\n");
    impMatrix(N, m2);

    matrixMult(N, m1, m2, m3);

    printf("Matriz C (A x B):\n");
    impMatrix(N, m3);

    return 0;
}