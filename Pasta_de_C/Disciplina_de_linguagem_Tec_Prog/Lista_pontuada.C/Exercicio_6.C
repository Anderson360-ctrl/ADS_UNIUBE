//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 6
#include <stdio.h>
#include <math.h> // Necessário para a função pow

int main()
{
    // Faça um programa para calcular o somatório 1 + 2^2 + 3^3 + ... + N^N , onde N é informado pelo usuário. 
    int N; // 
    double sum = 0; // 

    printf("Informe o valor de N: "); // 
    scanf("%d", &N); // 

    for (int i = 1; i <= N; i++) // 
    {
        sum += pow(i, i); // 
    }
    printf("O somatório da série é: %.0f\n", sum); // 
    return 0;
}