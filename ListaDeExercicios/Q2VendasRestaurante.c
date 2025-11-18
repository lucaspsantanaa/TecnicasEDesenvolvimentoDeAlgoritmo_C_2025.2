/*
DOCUMENTAÇÃO
*/
// FOCO: Manipulação de vetores e busca de informações
// LÓGICA: Laços de repetição, condicionais e variáveis auxiliares
// ALGORITMO: Leitura, comparação e exibição de resultados
// ENTRADA: Quantidade de refeições vendidas por dia em fevereiro
// PROCESSAMENTO: Armazenamento, busca do maior valor e dia correspondente
// SAÍDA: Dia com maior número de vendas e quantidade vendida

#include <stdio.h>

int main() {
    int vendas[31];
    int i;
    int maior = 0;
    int diaMaior = 0;

    for (i = 0; i < 31; i++) {
        printf("Digite o número de pratos vendidos no dia %d do mês: ", i + 1);
        scanf("%d", &vendas[i]);

        if (vendas[i] > maior) {
            maior = vendas[i];
            diaMaior = i + 1;
        }
    }

    printf("\nO maior número de vendas foi no dia %d com %d pratos vendidos.\n", diaMaior, maior);

    return 0;
}