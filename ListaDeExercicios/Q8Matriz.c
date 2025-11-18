/*
DOCUMENTAÇÃO
*/
// FOCO: Manipulação de matrizes e busca de valores extremos
// LÓGICA: Leitura de dados, comparação e armazenamento de maior/menor
// ALGORITMO: Preencher matriz, comparar valores e exibir resultados
// ENTRADA: 12 números inteiros digitados pelo usuário
// PROCESSAMENTO: Armazenamento em matriz, busca do maior e menor valor
// SAÍDA: Maior e menor número encontrado na matriz

#include <stdio.h>

int main() {
    int matriz[3][4];
    int i, j;
    int maior, menor;

    // Preenchimento da matriz
    printf("Preencha a matriz 3x4 com números inteiros:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            printf("Digite o valor para posição [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);

            // Inicializa maior e menor com o primeiro valor
            if (i == 0 && j == 0) {
                maior = matriz[i][j];
                menor = matriz[i][j];
            }

            // Verifica maior
            if (matriz[i][j] > maior) {
                maior = matriz[i][j];
            }

            // Verifica menor
            if (matriz[i][j] < menor) {
                menor = matriz[i][j];
            }
        }
    }

    // Exibição dos resultados
    printf("\nMaior número encontrado na matriz: %d\n", maior);
    printf("Menor número encontrado na matriz: %d\n", menor);

    return 0;
}