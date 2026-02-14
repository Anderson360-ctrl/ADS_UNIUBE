//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 25
#include <stdio.h>
int main()
{
    // Elabore um programa que leia uma matriz de números inteiros de dimensões 3x4. 
    // Depois, leia um número inteiro X. O programa deve contar e exibir quantas vezes o número X aparece na matriz. 
    int matriz[3][4]; // Matriz 3x4 
    int X; // Número a ser procurado 
    int count = 0; // Contador de ocorrências de X 

    printf("Digite os elementos da matriz 3x4:\n"); // 
    for (int i = 0; i < 3; i++) // Percorre as linhas 
    {
        for (int j = 0; j < 4; j++) // Percorre as colunas 
        {
            printf("Elemento [%d][%d]: ", i, j); // 
            scanf("%d", &matriz[i][j]); // 
        }
    }

    printf("Informe o número inteiro X a ser contado na matriz: "); // 
    scanf("%d", &X); // 

    // Percorre a matriz para contar as ocorrências de X 
    for (int i = 0; i < 3; i++) // 
    {
        for (int j = 0; j < 4; j++) // 
        {
            if (matriz[i][j] == X) // 
            {
                count++; // 
            }
        }
    }

    printf("O número %d aparece %d vezes na matriz.\n", X, count); // 
    return 0;
}