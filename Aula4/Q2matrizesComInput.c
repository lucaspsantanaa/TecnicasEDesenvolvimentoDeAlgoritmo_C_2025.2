#include <stdio.h>

int main() {
    int matriz[3][3], linha, coluna;

    //Entrada
    for(linha = 0; linha < 3; linha++) {
        for(coluna = 0; coluna < 3; coluna++) {
            printf("Digite um número: ");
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