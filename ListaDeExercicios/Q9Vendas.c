/*
DOCUMENTAÇÃO
*/
// FOCO: Reajuste de preços com base na média de vendas
// LÓGICA: Condicionais para aplicar aumento ou diminuição
// ALGORITMO: Receber preço e média de vendas, aplicar regra e exibir novo preço
// ENTRADA: Preço atual do produto e média mensal de vendas
// PROCESSAMENTO: Verificação da faixa de vendas e cálculo do novo preço
// SAÍDA: Novo preço do produto após reajuste

#include <stdio.h>

int main() {
    float precoAtual, novoPreco;
    int mediaVendas;

    // Entrada de dados
    printf("Digite o preço atual do produto (R$): ");
    scanf("%f", &precoAtual);

    printf("Digite a média mensal de vendas (unidades): ");
    scanf("%d", &mediaVendas);

    // Processamento de acordo com a tabela
    if (mediaVendas > 500) {
        novoPreco = precoAtual * 0.85; // diminui 15%
    } else if (mediaVendas >= 100 && mediaVendas <= 500) {
        novoPreco = precoAtual * 0.90; // diminui 10%
    } else if (mediaVendas >= 50 && mediaVendas < 100) {
        novoPreco = precoAtual * 1.05; // aumenta 5%
    } else { // menor que 50
        novoPreco = precoAtual * 1.10; // aumenta 10%
    }

    // Saída
    printf("Novo preço do produto: R$ %.2f\n", novoPreco);

    return 0;
}