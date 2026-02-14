//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 11
#include <stdio.h>
int main()
{
    // Faça um programa para ler números inteiros do teclado até que o número 0 seja lido. 
    // Ao término, o programa deverá apresentar a soma dos números múltiplos de 3. 
    int num; // 
    int sum_multiples_of_3 = 0; // 

    printf("Digite números inteiros (0 para sair):\n"); // 

    while (1) // 
    {
        scanf("%d", &num); // 

        if (num == 0) // 
        {
            break; // 
        }

        if (num % 3 == 0) // 
        {
            sum_multiples_of_3 += num; // 
        }
    }
    printf("A soma dos números múltiplos de 3 é: %d\n", sum_multiples_of_3); // 
    return 0;
}