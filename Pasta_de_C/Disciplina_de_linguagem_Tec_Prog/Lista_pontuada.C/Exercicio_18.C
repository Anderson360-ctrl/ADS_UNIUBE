//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 18
#include <stdio.h>
int main()
{
    // Faça um programa que leia um número inteiro N e, em seguida, leia N números inteiros e os armazene em um vetor. 
    // Ao final, o programa deverá exibir todos os números armazenados na ordem inversa em que foram lidos. 
    int N; // 

    printf("Informe a quantidade de números a serem lidos (N): "); // 
    scanf("%d", &N); // 

    if (N <= 0) // 
    {
        printf("N deve ser um número inteiro positivo.\n"); // 
        return 1; // Encerrar o programa com erro 
    }

    int vetor[N]; // Declaração do vetor com tamanho N 

    printf("Digite %d números inteiros:\n", N); // 
    for (int i = 0; i < N; i++) // 
    {
        scanf("%d", &vetor[i]); // 
    }

    printf("Números na ordem inversa:\n"); // 
    for (int i = N - 1; i >= 0; i--) // 
    {
        printf("%d\n", vetor[i]); // 
    }
    return 0;
}