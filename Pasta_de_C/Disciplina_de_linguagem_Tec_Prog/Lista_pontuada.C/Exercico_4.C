//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 4
#include <stdio.h>
int main()
{
    // Elabore um programa em que conte de 1 a 100 e a cada múltiplo de 10 emita a mensagem: “O número X é múltiplo de 10”. 
    for (int i = 1; i <= 100; i++) // 
    {
        printf("%d\n", i); // 
        if (i % 10 == 0) // 
        {
            printf("O número %d é múltiplo de 10\n", i); // 
        }
    }
    return 0;
}