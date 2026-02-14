//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 30
#include <stdio.h>

// Função que recebe como parâmetros um vetor de números inteiros e o seu tamanho. 
// A função deve retornar a soma de todos os elementos do vetor. 
int sumArrayElements(int arr[], int size) // 
{
    int sum = 0; // 
    for (int i = 0; i < size; i++) // 
    {
        sum += arr[i]; // 
    }
    return sum; // 
}

int main()
{
    // Crie uma função que receba como parâmetros um vetor de números inteiros e o seu tamanho. 
    // A função deve retornar a soma de todos os elementos do vetor. 
    // No programa principal, leia o tamanho do vetor, depois os seus elementos, chame a função para calcular a soma e exiba o resultado. 
    int size; // 

    printf("Informe o tamanho do vetor: "); // 
    scanf("%d", &size); // 

    if (size <= 0) // 
    {
        printf("O tamanho do vetor deve ser um número positivo.\n"); // 
        return 1; // Encerrar com erro 
    }

    int vetor[size]; // Declaração do vetor com o tamanho informado 

    printf("Digite os %d elementos do vetor:\n", size); // 
    for (int i = 0; i < size; i++) // 
    {
        scanf("%d", &vetor[i]); // 
    }

    int total_sum = sumArrayElements(vetor, size); // Chama a função para calcular a soma 
    printf("A soma de todos os elementos do vetor é: %d\n", total_sum); // Exibe o resultado 
    return 0;
}