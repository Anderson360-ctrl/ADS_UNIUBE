//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 2
#include <stdio.h>
int main()
{
    // Desenvolver um programa que efetue a soma de todos os números ímpares que são múltiplos de três e que se encontram no conjunto dos números de 1 até 500. 
    int sum = 0; // 
    for (int i = 1; i <= 500; i++) // 
    {
        if (i % 2 != 0 && i % 3 == 0) // 
        {
            sum += i; // 
        }
    }
    printf("A soma dos números ímpares múltiplos de três entre 1 e 500 é: %d\n", sum);
    return 0;
}