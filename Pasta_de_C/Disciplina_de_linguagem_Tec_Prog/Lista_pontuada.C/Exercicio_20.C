//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 20
#include <stdio.h>
int main()
{
    // Elabore um programa que leia dois vetores, A e B, cada um com 5 elementos inteiros. 
    // Crie um terceiro vetor, C, onde cada elemento de C é a soma dos elementos correspondentes dos vetores A e B (C[i] = A[i] + B[i]). 
    // Mostre o vetor C resultante. 
    int A[5]; // Vetor A com 5 elementos 
    int B[5]; // Vetor B com 5 elementos 
    int C[5]; // Vetor C com 5 elementos 

    printf("Digite os 5 elementos do vetor A:\n"); // 
    for (int i = 0; i < 5; i++) // 
    {
        scanf("%d", &A[i]); // 
    }

    printf("Digite os 5 elementos do vetor B:\n"); // 
    for (int i = 0; i < 5; i++) // 
    {
        scanf("%d", &B[i]); // 
    }

    // Calcula o vetor C 
    for (int i = 0; i < 5; i++) // 
    {
        C[i] = A[i] + B[i]; // 
    }

    printf("Vetor C (A + B):\n"); // 
    for (int i = 0; i < 5; i++) // 
    {
        printf("%d ", C[i]); // 
    }
    printf("\n"); // 
    return 0;
}