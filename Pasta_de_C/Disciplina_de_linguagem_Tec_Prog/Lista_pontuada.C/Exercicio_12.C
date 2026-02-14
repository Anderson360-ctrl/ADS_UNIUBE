//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 12
#include <stdio.h>
#include <math.h> // Necessário para a função pow

int main()
{
    // Faça um programa para calcular o somatório da série 3^0 + 3^1 + 3^2 + ... + 3^N. 
    // O valor N deve ser solicitado ao usuário. 
    int N; // 
    long long sum = 0; // 
    int i = 0; // Inicializar i para o loop while

    printf("Informe o valor de N: "); // 
    scanf("%d", &N); // 

    while (i <= N) // 
    {
        sum += pow(3, i); // 
        i++; // Incrementar i
    }
    printf("O somatório da série é: %lld\n", sum); // 
    return 0;
}