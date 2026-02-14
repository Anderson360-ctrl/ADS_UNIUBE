//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 16
#include <stdio.h>
#include <math.h> // Necessário para a função sqrt

int main()
{
    // Escreva um programa que lê valores um número não determinado de vezes e escreve a raiz quadrada de cada um destes valores. 
    // O algoritmo deve parar quando um valor negativo for digitado. 
    double num; // 

    printf("Digite valores numéricos (um valor negativo para parar):\n"); // 

    do // 
    {
        scanf("%lf", &num); // 

        if (num < 0) // 
        {
            printf("Valor negativo digitado. Encerrando o programa.\n"); // 
            break; // 
        }
        printf("A raiz quadrada de %.2f é: %.2f\n", num, sqrt(num)); // 

    } while (1); // Loop infinito, que será quebrado pela condição 'num < 0' 
    return 0;
}