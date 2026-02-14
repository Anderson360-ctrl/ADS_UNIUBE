//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 26
#include <stdio.h>

// Função para calcular o fatorial de um número inteiro positivo N 
long long calculateFactorial(int N) // 
{
    long long factorial = 1; // 
    for (int i = 1; i <= N; i++) // 
    {
        factorial *= i; // 
    }
    return factorial; // 
}

int main()
{
    // Crie uma função que receba como parâmetro um número inteiro positivo N e retorne o seu fatorial. 
    // No programa principal, leia um número N do usuário, chame a função para calcular o fatorial e exiba o resultado. 
    int N; // 

    printf("Informe um número inteiro positivo N para calcular o fatorial: "); // 
    scanf("%d", &N); // 

    if (N < 0) // 
    {
        printf("Fatorial não pode ser calculado para números negativos.\n"); // 
    }
    else
    {
        long long result = calculateFactorial(N); // Chama a função para calcular o fatorial 
        printf("O fatorial de %d é: %lld\n", N, result); // Exibe o resultado 
    }
    return 0;
}