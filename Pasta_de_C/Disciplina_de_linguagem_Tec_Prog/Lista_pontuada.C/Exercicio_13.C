//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 13
#include <stdio.h>
int main()
{
    // Faça um programa que receba um número inteiro não negativo e calcule o seu fatorial. 
    int num; // 
    long long factorial = 1; // 
    int i = 1; // 

    printf("Informe um número inteiro não negativo: "); // 
    scanf("%d", &num); // 

    if (num < 0) // 
    {
        printf("Número inválido. Por favor, insira um número não negativo.\n"); // 
    }
    else
    {
        while (i <= num) // 
        {
            factorial *= i; // 
            i++; // 
        }
        printf("O fatorial de %d é: %lld\n", num, factorial); // 
    }
    return 0;
}