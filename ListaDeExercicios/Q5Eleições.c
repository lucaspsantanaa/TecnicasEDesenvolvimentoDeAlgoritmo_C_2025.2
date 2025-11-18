/*
DOCUMENTAÇÃO
*/
// FOCO: Apuração de votos em uma eleição com múltiplos candidatos
// LÓGICA: Leitura de votos, contagem por categoria e exibição de resultados
// ALGORITMO: Receber votos, classificar e contar cada tipo
// ENTRADA: Votos digitados pelos eleitores (A, B, D, Nulo, Branco)
// PROCESSAMENTO: Contagem de votos por candidato, nulos, brancos e total de eleitores
// SAÍDA: Quantidade de votos por candidato, nulos, brancos e total de eleitores

#include <stdio.h>

int main() {
    int voto;
    int votosA = 0, votosB = 0, votosD = 0;
    int votosNulos = 0, votosBrancos = 0;
    int totalEleitores = 0;
    char continuar;

    do {
        printf("\nDigite o voto do eleitor:\n");
        printf("1 - Candidato A\n");
        printf("2 - Candidato B\n");
        printf("3 - Candidato D\n");
        printf("4 - Voto Nulo\n");
        printf("5 - Voto em Branco\n");
        printf("Opção: ");
        scanf("%d", &voto);

        switch (voto) {
            case 1:
                votosA++;
                break;
            case 2:
                votosB++;
                break;
            case 3:
                votosD++;
                break;
            case 4:
                votosNulos++;
                break;
            case 5:
                votosBrancos++;
                break;
            default:
                printf("Voto inválido!\n");
                continue; // não conta como eleitor
        }

        totalEleitores++;

        printf("Deseja registrar outro voto? (s/n): ");
        scanf(" %c", &continuar);

    } while (continuar == 's' || continuar == 'S');

    // Exibição dos resultados
    printf("\nRESULTADO DA ELEIÇÃO:\n");
    printf("Total de eleitores: %d\n", totalEleitores);
    printf("Votos para Candidato A: %d\n", votosA);
    printf("Votos para Candidato B: %d\n", votosB);
    printf("Votos para Candidato D: %d\n", votosD);
    printf("Votos Nulos: %d\n", votosNulos);
    printf("Votos em Branco: %d\n", votosBrancos);

    return 0;
}