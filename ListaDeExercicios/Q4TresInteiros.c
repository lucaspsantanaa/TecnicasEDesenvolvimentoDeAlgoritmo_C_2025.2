/*
DOCUMENTAÇÃO
*/
// FOCO: Operações básicas com números inteiros
// LÓGICA: Leitura de dados, multiplicação e soma
// ALGORITMO: Receber 4 valores, realizar 2 operações e exibir os resultados
// ENTRADA: 4 números inteiros digitados pelo usuário
// PROCESSAMENTO: Multiplicação do 1º com o 3º e soma do 2º com o 4º
// SAÍDA: Resultado da multiplicação e da soma

#include <stdio.h>

int main() {
    int num1, num2, num3, num4;
    int resultadoMultiplicacao, resultadoSoma;

    // Leitura dos 4 números
    printf("Digite o primeiro número: ");
    scanf("%d", &num1);

    printf("Digite o segundo número: ");
    scanf("%d", &num2);

    printf("Digite o terceiro número: ");
    scanf("%d", &num3);

    printf("Digite o quarto número: ");
    scanf("%d", &num4);

    // Operações
    resultadoMultiplicacao = num1 * num3;
    resultadoSoma = num2 + num4;

    // Exibição dos resultados
    printf("\nResultado da multiplicação do primeiro com o terceiro número: %d\n", resultadoMultiplicacao);
    printf("Resultado da soma do segundo com o quarto número: %d\n", resultadoSoma);

    return 0;
}