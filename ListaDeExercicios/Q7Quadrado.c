/*
DOCUMENTAÇÃO
*/
// FOCO: Apresentação visual com laços aninhados
// LÓGICA: Repetição de linhas e colunas para formar padrões
// ALGORITMO: Desenhar quadrado fixo e quadrado com tamanho variável
// ENTRADA: Nenhuma na parte (a); tamanho do quadrado na parte (b)
// PROCESSAMENTO: Impressão de 'X' em linhas e colunas
// SAÍDA: Quadrado 5x5 e quadrado com tamanho escolhido pelo usuário

#include <stdio.h>

int main() {
    int i, j;
    int tamanho;

    // Parte a) Quadrado fixo 5x5
    printf("Quadrado 5x5:\n");
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("X ");
        }
        printf("\n");
    }

    // Parte b) Quadrado com tamanho definido pelo usuário
    printf("\nDigite o tamanho do quadrado que deseja desenhar: ");
    scanf("%d", &tamanho);

    printf("Quadrado %dx%d:\n", tamanho, tamanho);
    for (i = 0; i < tamanho; i++) {
        for (j = 0; j < tamanho; j++) {
            printf("X ");
        }
        printf("\n");
    }

    return 0;
}