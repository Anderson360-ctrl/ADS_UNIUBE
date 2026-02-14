//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 5
#include <stdio.h>
int main()
{
    // Faça um programa para calcular o somatório dos números ímpares do intervalo [M,N]. 
    // Os valores M e N são números inteiros e devem ser solicitados ao usuário. 
    int M, N; // 
    int sum = 0; // 

    printf("Informe o valor de M: "); // 
    scanf("%d", &M); // 

    printf("Informe o valor de N: "); // 
    scanf("%d", &N); // 

    for (int i = M; i <= N; i++) // 
    {
        if (i % 2 != 0) // 
        {
            sum += i; // 
        }
    }
    printf("O somatório dos números ímpares no intervalo [%d,%d] é: %d\n", M, N, sum); // 
    return 0;
}