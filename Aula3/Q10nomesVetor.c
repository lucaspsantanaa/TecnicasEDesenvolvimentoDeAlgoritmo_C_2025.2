#include <stdio.h>

int main() {
    char vetor[100]; // armazena cada letra
    char ch;
    int i = 0;
    int j;

    printf("Digite o seu nome completo (sem acentos):\n");

    // Leitura caractere por caractere até Enter
    while ((ch = getchar()) != '\n' && i < 100) {
        vetor[i] = ch;
        i++;
    }

    // Exibição em ordem crescente dos índices
    printf("\nOrdem crescente dos indices:\n");
    for (j = 0; j < i; j++) {
        printf("%c", vetor[j]);
    }

    // Exibição em ordem decrescente dos índices
    printf("\nOrdem decrescente dos indices:\n");
    for (j = i - 1; j >= 0; j--) {
        printf("%c", vetor[j]);
    }

    printf("\n");
    return 0;
}