//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 17
#include <stdio.h>
int main()
{
    // Construa um algoritmo que leia uma quantidade indeterminada de números inteiros positivos e identifique qual foi o maior número digitado. 
    // O final da série de números digitada deve ser indicado pela entrada de -1. 
    int num; // 
    int maior = -1; // 

    printf("Digite números inteiros positivos (-1 para parar):\n"); // 

    do // 
    {
        scanf("%d", &num); // 

        if (num == -1) // 
        {
            break; // 
        }

        if (num > 0) // Considera apenas números positivos 
        {
            if (num > maior) // 
            {
                maior = num; // 
            }
        }
        else if (num != -1) // Se não for positivo e nem -1, é um número inválido para o propósito.
        {
            printf("Por favor, insira apenas números inteiros positivos ou -1 para parar.\n");
        }

    } while (1); // Loop infinito, que será quebrado pela condição 'num == -1' 

    if (maior == -1) // Se nenhum número positivo foi digitado
    {
        printf("Nenhum número positivo foi digitado.\n");
    }
    else
    {
        printf("O maior número digitado foi: %d\n", maior); // 
    }
    return 0;
}