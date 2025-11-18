/*
DOCUMENTAÇÃO
*/
// FOCO: Manipulação de strings e formatação de saída
// LÓGICA: Leitura, análise e transformação de texto
// ALGORITMO: Ler nome completo, exibir formatado, caractere por linha, reverso, maiúsculas, minúsculas, palavras separadas e invertidas
// ENTRADA: Nome completo digitado pelo usuário
// PROCESSAMENTO: Uso de strlen(), laços, funções de string e manipulação de caracteres
// SAÍDA: Nome formatado, caracteres individualmente, reverso, maiúsculo, minúsculo, palavras separadas e invertidas

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char nome[100];
    int i, tamanho;

    // Leitura do nome completo
    printf("Digite seu nome completo: ");
    fgets(nome, sizeof(nome), stdin);

    // Remover o \n do final, se existir
    tamanho = strlen(nome);
    if (nome[tamanho - 1] == '\n') {
        nome[tamanho - 1] = '\0';
        tamanho--;
    }

    // a) Exibir o nome completo
    printf("\nNome completo: %s\n", nome);

    // b) Exibir cada caractere em uma linha
    printf("\nCaracteres um por linha:\n");
    for (i = 0; i < tamanho; i++) {
        printf("%c\n", nome[i]);
    }

    // c) Exibir os caracteres em ordem reversa
    printf("\nCaracteres em ordem reversa:\n");
    for (i = tamanho - 1; i >= 0; i--) {
        printf("%c\n", nome[i]);
    }

    // d) Converter para maiúsculas e minúsculas
    printf("\nNome em MAIÚSCULAS: ");
    for (i = 0; i < tamanho; i++) {
        printf("%c", toupper(nome[i]));
    }

    printf("\nNome em minúsculas: ");
    for (i = 0; i < tamanho; i++) {
        printf("%c", tolower(nome[i]));
    }

    // e) Exibir cada palavra em uma linha
    printf("\n\nPalavras separadas:\n");
    char copia[100];
    strcpy(copia, nome);
    char *palavra = strtok(copia, " ");
    while (palavra != NULL) {
        printf("%s\n", palavra);
        palavra = strtok(NULL, " ");
    }

    // f) Exibir palavras em ordem reversa
    printf("\nPalavras em ordem reversa:\n");
    char palavras[20][50]; // até 20 palavras de até 50 caracteres
    int total = 0;

    strcpy(copia, nome);
    palavra = strtok(copia, " ");
    while (palavra != NULL) {
        strcpy(palavras[total], palavra);
        total++;
        palavra = strtok(NULL, " ");
    }

    for (i = total - 1; i >= 0; i--) {
        printf("%s\n", palavras[i]);
    }

    return 0;