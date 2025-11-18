/*
DOCUMENTAÇÃO
*/
// FOCO: Manipulação de vetores e busca de informações
// LÓGICA: Laços de repetição, condicionais e variáveis auxiliares
// ALGORITMO: Leitura, contagem, comparação e exibição de resultados
// ENTRADA: 10 números digitados pelo usuário + número a ser pesquisado
// PROCESSAMENTO: Armazenamento, contagem de ocorrências, busca de maior e menor
// SAÍDA: Quantidade de ocorrências, maior e menor número

#include <stdio.h>

int main() {
    int vetor[10];
    int i;
    int contador = 0;
    int numeroPesquisado;
    int maior, menor;

    // Leitura dos 10 números e contagem do número 3
    for (i = 0; i < 10; i++) {
        printf("Digite um número: ");
        scanf("%d", &vetor[i]);

        if (vetor[i] == 3) {
            contador++;
        }
    }

    printf("\nO número 3 aparece %d vezes.\n", contador);

    // Pesquisa de outro número
    printf("Escolha outro número para pesquisar: ");
    scanf("%d", &numeroPesquisado);

    contador = 0;
    for (i = 0; i < 10; i++) {
        if (vetor[i] == numeroPesquisado) {
            contador++;
        }
    }

    printf("O número %d aparece %d vezes.\n", numeroPesquisado, contador);

    // Encontrar maior e menor número
    maior = vetor[0];
    menor = vetor[0];

    for (i = 1; i < 10; i++) {
        if (vetor[i] > maior) {
            maior = vetor[i];
        }
        if (vetor[i] < menor) {
            menor = vetor[i];
        }
    }

    printf("O maior número é: %d\n", maior);
    printf("O menor número é: %d\n", menor);

    return 0;
}