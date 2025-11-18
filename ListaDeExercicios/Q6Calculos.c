/*
DOCUMENTAÇÃO
*/
// FOCO: Repetição condicional com controle do usuário
// LÓGICA: Soma de dois valores e decisão de continuar ou encerrar
// ALGORITMO: Leitura, soma, verificação de resposta e repetição
// ENTRADA: Dois números inteiros + resposta do usuário (S/N)
// PROCESSAMENTO: Soma dos valores e verificação da resposta
// SAÍDA: Resultado da soma ou mensagem de encerramento

#include <stdio.h>

int main() {
    int num1, num2, soma;
    char resposta;

    do {
        // Leitura dos dois valores
        printf("Digite o primeiro número: ");
        scanf("%d", &num1);

        printf("Digite o segundo número: ");
        scanf("%d", &num2);

        // Soma e exibição
        soma = num1 + num2;
        printf("Resultado da soma: %d\n", soma);

        // Pergunta se deseja continuar
        printf("Novo Cálculo (S/N)? ");
        scanf(" %c", &resposta); // espaço antes do %c evita problemas com Enter

    } while (resposta == 'S' || resposta == 's');

    printf("Fim dos Cálculos\n");

    return 0;
}