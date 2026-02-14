//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 9
#include <stdio.h>
int main()
{
    // Faça um programa em que leia valores numéricos até que um zero seja lido e mostre a quantidade de números lidos. 
    int num; // 
    int count = 0; // 

    printf("Digite números (0 para sair):\n"); // 
    while (1) // 
    {
        scanf("%d", &num); // 
        if (num == 0) // 
        {
            break; // 
        }
        count++; // 
    }
    printf("Quantidade de números lidos (excluindo o zero): %d\n", count); // 
    return 0;
}