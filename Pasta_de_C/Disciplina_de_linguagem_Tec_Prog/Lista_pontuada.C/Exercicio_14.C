//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 14
#include <stdio.h>
int main()
{
    // Faça um programa que funcione como uma calculadora de dois números, exibindo a seguinte tela para o usuário: 
    // 1 - Soma
    // 2 - Subtração
    // 3 - Divisão
    // 4 –Multiplicação
    // 5 – Sair
    // Sendo assim, esta tela deverá ser exibida enquanto o usuário não digitar. 
    // Caso o usuário digite 1, o programa deverá ler dois n´números, somá-los e apresentar o resultado, etc... 
    int option; // 
    double num1, num2, result; // 

    do // 
    {
        printf("\nMenu da Calculadora:\n"); // 
        printf("1 - Soma\n"); // 
        printf("2 - Subtração\n"); // 
        printf("3 - Divisão\n"); // 
        printf("4 - Multiplicação\n"); // 
        printf("5 - Sair\n"); // 
        printf("Escolha uma opção: "); // 
        scanf("%d", &option); // 

        if (option >= 1 && option <= 4) // 
        {
            printf("Digite o primeiro número: "); // 
            scanf("%lf", &num1); // 
            printf("Digite o segundo número: "); // 
            scanf("%lf", &num2); // 
        }

        switch (option) // 
        {
        case 1: // 
            result = num1 + num2; // 
            printf("Resultado da Soma: %.2f\n", result); // 
            break; // 
        case 2: // 
            result = num1 - num2; // 
            printf("Resultado da Subtração: %.2f\n", result); // 
            break; // 
        case 3: // 
            if (num2 != 0) // 
            {
                result = num1 / num2; // 
                printf("Resultado da Divisão: %.2f\n", result); // 
            }
            else // 
            {
                printf("Erro: Divisão por zero!\n"); // 
            }
            break; // 
        case 4: // 
            result = num1 * num2; // 
            printf("Resultado da Multiplicação: %.2f\n", result); // 
            break; // 
        case 5: // 
            printf("Saindo da calculadora. Até mais!\n"); // 
            break; // 
        default: // 
            printf("Opção inválida. Por favor, escolha uma opção entre 1 e 5.\n"); // 
            break; // 
        }
    } while (option != 5); // 
    return 0;
}