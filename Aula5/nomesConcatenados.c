#include <stdio.h>
#include <string.h>

int main() {
    char primeiro_nome[50], nome_meio[50], ultimo_nome[50], nome_completo[150];
    char nova_string; //teste da funçao strcpy
    int tamanho, comparacao;

    nome_completo[0] = '\0';

    printf("Digite seu primeiro nome: ");
    scanf("%[ -~]", primeiro_nome);
    fflush(stdin);

    printf("Digite seu nome do meio: ");
    scanf("%[ -~]", nome_meio);
    fflush(stdin);

    printf("Digite seu último nome: ");
    scanf("%[ -~]", ultimo_nome);
    fflush(stdin);

    strcat(nome_completo, primeiro_nome);
    strcat(nome_completo, " ");
    strcat(nome_completo, nome_meio);
    strcat(nome_completo, " ");
    strcat(nome_completo, ultimo_nome);

    printf("Nome completo: %s\n", nome_completo);

    tamanho = strlen("Nome completo: ");
    printf("Tamanho: %d\n", tamanho);

    nova_string = (nova_string, nome_completo);
    printf("Cópia do nome: %s\n", nova_string);

    comparacao = strcmp(primeiro_nome, ultimo_nome);
    printf("Comparação: %d\n", comparacao);
}