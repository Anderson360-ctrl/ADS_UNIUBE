//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 3
#include <stdio.h>
int main()
{
    // Faça um programa que escreva todos os números múltiplos de 7 entre 1 e N, sendo N um valor informado pelo usuário.
    int N;
    printf("Informe um valor para N: ");
    scanf("%d", &N);

    printf("Números múltiplos de 7 entre 1 e %d:\n", N);
    for (int i = 1; i <= N; i++)
    {
        if (i % 7 == 0)
        {
            printf("%d\n", i);
        }
    }
    return 0;
}