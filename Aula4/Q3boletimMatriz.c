#include <stdio.h>

int main() {
    int matriz[4][4], linha, coluna;

    //Entrada
    for(linha = 0; linha < 4; linha++) {
        for(coluna = 0; coluna < 4; coluna++) {
            printf("Digite uma nota: ");
            scanf("%d", &matriz[linha][coluna]);
        }
    }

    //Saída
    for(linha = 0; linha < 3; linha++) {
        for(coluna = 0; coluna < 2; coluna++) {
            printf("%d - ", matriz[linha][coluna]);
        }
        printf("%d\n", matriz[linha][coluna]);
    }
    return 0;
}