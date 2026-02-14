//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 15
#include <stdio.h>
int main()
{
    // Faça um programa para apresentar e resolver o menu de opções a seguir. 
    // Quando o usuário selecionar uma opção, o programa deve solicitar a temperatura a ser convertida e mostrar o resultado da conversão. 
    // Apenas a opção 4 deve encerrar o programa. O menu deverá, repetidamente, ser exibido até que a opção 4 seja digitada. 
    int option; // 
    double temp, converted_temp; // 

    do // 
    {
        printf("\nMenu de Opções:\n"); // 
        printf("1 - Converte temperatura de Celsius para Fahrenheit\n"); // 
        printf("2 - Converte temperatura de Celsius para Kelvin\n"); // 
        printf("3 - Converte temperatura de Fahrenheit para Celsius\n"); // 
        printf("4 - Sair\n"); // 
        printf("Informe a opção desejada: "); // 
        scanf("%d", &option); // 

        if (option >= 1 && option <= 3) // 
        {
            printf("Informe a temperatura a ser convertida: "); // 
            scanf("%lf", &temp); // 
        }

        switch (option) // 
        {
        case 1: // Celsius para Fahrenheit 
            converted_temp = (temp * 9 / 5) + 32; // 
            printf("%.2f Celsius = %.2f Fahrenheit\n", temp, converted_temp); // 
            break; // 
        case 2: // Celsius para Kelvin 
            converted_temp = temp + 273.15; // 
            printf("%.2f Celsius = %.2f Kelvin\n", temp, converted_temp); // 
            break; // 
        case 3: // Fahrenheit para Celsius 
            converted_temp = (temp - 32) * 5 / 9; // 
            printf("%.2f Fahrenheit = %.2f Celsius\n", temp, converted_temp); // 
            break; // 
        case 4: // Sair 
            printf("Saindo do programa. Até mais!\n"); // 
            break; // 
        default: // 
            printf("Opção inválida. Por favor, escolha uma opção entre 1 e 4.\n"); // 
            break; // 
        }
    } while (option != 4); // 
    return 0;
}