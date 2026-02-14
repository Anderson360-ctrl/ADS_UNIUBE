//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 22
#include <stdio.h>
int main()
{
    // Crie um programa que leia um vetor de N números inteiros (N informado pelo usuário). 
    // Depois, leia um número inteiro X e verifique se X existe no vetor. 
    // Se existir, o programa deve informar a primeira posição (índice) em que X foi encontrado. 
    // Caso contrário, deve informar que o número não foi encontrado. 
    int N; // 
    int X; // 
    int found_index = -1; // Para armazenar a posição de X, inicializado como -1 (não encontrado) 

    printf("Informe o tamanho do vetor (N): "); // 
    scanf("%d", &N); // 

    if (N <= 0) // 
    {
        printf("N deve ser um número inteiro positivo.\n"); // 
        return 1; // Encerrar o programa com erro 
    }

    int vetor[N]; // Declaração do vetor com tamanho N 

    printf("Digite %d números inteiros para o vetor:\n", N); // 
    for (int i = 0; i < N; i++) // 
    {
        scanf("%d", &vetor[i]); // 
    }

    printf("Informe o número inteiro X a ser procurado: "); // 
    scanf("%d", &X); // 

    for (int i = 0; i < N; i++) // 
    {
        if (vetor[i] == X) // 
        {
            found_index = i; // Armazena a primeira posição encontrada 
            break; // Sai do loop assim que encontrar a primeira ocorrência 
        }
    }

    if (found_index != -1) // 
    {
        printf("O número %d foi encontrado na posição (índice): %d\n", X, found_index); // 
    }
    else // 
    {
        printf("O número %d não foi encontrado no vetor.\n", X); // 
    }
    return 0;
}