//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 24
#include <stdio.h>
int main()
{
    // Desenvolva um programa que leia duas matrizes de números inteiros, A e B, ambas de dimensões 2x2. 
    // O programa deve então calcular a matriz C, que é a soma das matrizes A e B (C[i][j] = A[i][j] + B[i][j]). 
    // Ao final, exiba a matriz C resultante. 
    int A[2][2]; // Matriz A 2x2 
    int B[2][2]; // Matriz B 2x2 
    int C[2][2]; // Matriz C 2x2 (soma de A e B) 

    printf("Digite os elementos da Matriz A (2x2):\n"); // 
    for (int i = 0; i < 2; i++) // 
    {
        for (int j = 0; j < 2; j++) // 
        {
            printf("Elemento A[%d][%d]: ", i, j); // 
            scanf("%d", &A[i][j]); // 
        }
    }

    printf("Digite os elementos da Matriz B (2x2):\n"); // 
    for (int i = 0; i < 2; i++) // 
    {
        for (int j = 0; j < 2; j++) // 
        {
            printf("Elemento B[%d][%d]: ", i, j); // 
            scanf("%d", &B[i][j]); // 
        }
    }

    // Calcula a matriz C (soma de A e B) 
    for (int i = 0; i < 2; i++) // 
    {
        for (int j = 0; j < 2; j++) // 
        {
            C[i][j] = A[i][j] + B[i][j]; // 
        }
    }

    printf("Matriz C (A + B) resultante:\n"); // 
    for (int i = 0; i < 2; i++) // 
    {
        for (int j = 0; j < 2; j++) // 
        {
            printf("%d ", C[i][j]); // 
        }
        printf("\n"); // 
    }
    return 0;
}