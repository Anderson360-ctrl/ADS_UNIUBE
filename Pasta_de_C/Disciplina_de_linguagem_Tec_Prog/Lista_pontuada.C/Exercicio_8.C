//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 8
#include <stdio.h>
int main()
{
    // Faça um algoritmo que calcule o valor de A, dado por: A = N + N-1/2 + N-2/3 + ... + 1/N. 
    // Onde, N é um número inteiro positivo fornecido pelo usuário. 
    int N; // 
    double A = 0.0; // 

    printf("Informe um número inteiro positivo N: "); // 
    scanf("%d", &N); // 

    if (N <= 0) // 
    {
        printf("N deve ser um número inteiro positivo.\n"); // 
    }
    else
    {
        for (int i = 0; i < N; i++) // 
        {
            A += (double)(N - i) / (i + 1); // 
        }
        printf("O valor de A é: %.2f\n", A); // 
    }
    return 0;
}