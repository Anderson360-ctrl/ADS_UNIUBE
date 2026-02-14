//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 21
#include <stdio.h>
int main()
{
    // Faça um programa que leia um vetor de 8 números inteiros. 
    // Em seguida, o programa deve contar e exibir quantos desses números são pares e quantos são ímpares. 
    int vetor[8]; // Vetor com 8 elementos 
    int pares = 0; // Contador de números pares 
    int impares = 0; // Contador de números ímpares 

    printf("Digite 8 números inteiros:\n"); // 
    for (int i = 0; i < 8; i++) // 
    {
        scanf("%d", &vetor[i]); // 
    }

    for (int i = 0; i < 8; i++) // 
    {
        if (vetor[i] % 2 == 0) // 
        {
            pares++; // 
        }
        else
        {
            impares++; // 
        }
    }

    printf("Quantidade de números pares: %d\n", pares); // 
    printf("Quantidade de números ímpares: %d\n", impares); // 
    return 0;
}