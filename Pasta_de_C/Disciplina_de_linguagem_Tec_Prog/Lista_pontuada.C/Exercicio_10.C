//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 10
#include <stdio.h>
int main()
{
    // Faça um programa para ler números inteiros do teclado até que o número 0 seja lido. 
    // Ao término da leitura, o programa deverá apresentar o maior e o menor número lido (desconsiderando o zero). 
    int num; // 
    int maior = 0; // 
    int menor = 0; // 
    int first_read = 1; // Flag para a primeira leitura 

    printf("Digite números inteiros (0 para sair):\n"); // 

    while (1) // 
    {
        scanf("%d", &num); // 

        if (num == 0) // 
        {
            break; // 
        }

        if (first_read) // 
        {
            maior = num; // 
            menor = num; // 
            first_read = 0; // 
        }
        else
        {
            if (num > maior) // 
            {
                maior = num; // 
            }
            if (num < menor) // 
            {
                menor = num; // 
            }
        }
    }
    if (first_read) // Se nenhum número foi lido além do zero
    {
        printf("Nenhum número foi lido.\n");
    }
    else
    {
        printf("Maior número lido: %d\n", maior); // 
        printf("Menor número lido: %d\n", menor); // 
    }
    return 0;
}