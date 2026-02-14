//ATIVIDADE AVALIATIVA – LINGUAGEM E TÉCNICAS DE PROGRAMAÇÃO
//Nome: Anderson Lopes do Nascimento
//RA: 5170146
//Atividade: Lista de Exercícios 2 - Exercício 29
#include <stdio.h>

// Função que recebe uma temperatura em graus Celsius como parâmetro e a converte para Fahrenheit. 
// A fórmula de conversão é: F=(C×9/5)+32. 
double celsiusToFahrenheit(double celsius) // 
{
    return (celsius * 9 / 5) + 32; // 
}

int main()
{
    // Faça uma função que receba uma temperatura em graus Celsius como parâmetro e a converta para Fahrenheit, retornando o valor convertido. 
    // A fórmula de conversão é: F=(C×9/5)+32. No programa principal, leia uma temperatura em Celsius, chame a função e exiba o resultado em Fahrenheit. 
    double celsius_temp; // 

    printf("Informe a temperatura em graus Celsius: "); // 
    scanf("%lf", &celsius_temp); // 

    double fahrenheit_temp = celsiusToFahrenheit(celsius_temp); // Chama a função para converter 
    printf("%.2f graus Celsius equivalem a %.2f graus Fahrenheit.\n", celsius_temp, fahrenheit_temp); // Exibe o resultado 
    return 0;
}