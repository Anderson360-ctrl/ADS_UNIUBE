//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 19
#include <stdio.h>
int main()
{
    // Desenvolva um programa que leia 10 números inteiros e os armazene em um vetor. 
    // O programa deve então encontrar e exibir o maior e o menor valor presente no vetor, bem como suas respectivas posições (índices). 
    int vetor[10]; // Declaração do vetor com 10 elementos 
    int maior, menor; // Variáveis para armazenar o maior e o menor valor 
    int pos_maior, pos_menor; // Variáveis para armazenar as posições 

    printf("Digite 10 números inteiros:\n"); // 
    for (int i = 0; i < 10; i++) // 
    {
        scanf("%d", &vetor[i]); // 
    }

    maior = vetor[0]; // Inicializa maior com o primeiro elemento 
    menor = vetor[0]; // Inicializa menor com o primeiro elemento 
    pos_maior = 0; // 
    pos_menor = 0; // 

    for (int i = 1; i < 10; i++) // Percorre o vetor a partir do segundo elemento 
    {
        if (vetor[i] > maior) // 
        {
            maior = vetor[i]; // 
            pos_maior = i; // 
        }
        if (vetor[i] < menor) // 
        {
            menor = vetor[i]; // 
            pos_menor = i; // 
        }
    }

    printf("Maior valor no vetor: %d (posição: %d)\n", maior, pos_maior); // 
    printf("Menor valor no vetor: %d (posição: %d)\n", menor, pos_menor); // 
    return 0;
}