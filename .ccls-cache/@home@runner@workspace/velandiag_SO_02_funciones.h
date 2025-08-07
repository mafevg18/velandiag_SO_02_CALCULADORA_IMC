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
* Descripción: En este archivo se encuentrans los prototipos de las funciones para imprimir, calcular el IMC, llenar matrices y multiplicar matrices.

***********************************************/


#ifndef funciones_h
#define funciones_h

int printFuntion();
float imcFuncion(float masa, float altura);
void impMatrix(int N, float m[N][N]);
void llenarMatriz(int N, float m[N][N]);
void matrixMult(int N, float A[N][N], float B[N][N], float C[N][N]);


#endif