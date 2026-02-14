//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 27
#include <stdio.h>

// Função que recebe dois números inteiros como parâmetros e retorna o maior entre eles. 
int findMax(int num1, int num2) // 
{
    if (num1 > num2) // 
    {
        return num1; // 
    }
    else
    {
        return num2; // 
    }
}

int main()
{
    // Elabore uma função que receba dois números inteiros como parâmetros e retorne o maior entre eles. 
    // No programa principal, leia dois números inteiros do usuário e, utilizando a função, exiba qual deles é o maior. 
    int num1, num2; // 

    printf("Informe o primeiro número inteiro: "); // 
    scanf("%d", &num1); // 

    printf("Informe o segundo número inteiro: "); // 
    scanf("%d", &num2); // 

    int maior = findMax(num1, num2); // Chama a função para encontrar o maior 
    printf("O maior número entre %d e %d é: %d\n", num1, num2, maior); // Exibe o resultado 
    return 0;
}