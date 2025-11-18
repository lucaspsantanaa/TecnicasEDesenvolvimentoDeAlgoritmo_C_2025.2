#include <stdio.h>

int main (){
    int vetor[5];
    int i;

    //Leitura dos 5 números
    for(i = 0; i < 5; i++) {
    printf("Digite o número %d: ", i + 1);
    scanf("%d", &vetor[i]);
    }

    //Exibição em ordem crescente dos índices
    printf("\nValores em ordem crescente dos índices:\n");
    for(i = 0; i < 5; i++) {
        printf("%d", vetor[i]);
    }

    //Exibição em ordem decrescente dos índices
    printf("\nValores em ordem decrescente dos índices:\n");
    for(i = 4; i >= 0; i--) {
        printf("%d", vetor[i]);
    }

    printf("\n");
    return 0;
}