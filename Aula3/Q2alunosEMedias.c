#include <stdio.h>

int main() {
    int i = 0;
    char aluno[100];
    float av1, av2;

    for (i = 0; i <= 3; i++) {
        printf("Digite o nome do aluno que deseja lançar as notas: ");
        scanf("%s", aluno);

        printf("Digite a nota da av1 de %s: ",aluno);
        scanf("%f", &av1);

        printf("Digite a nota da av2 de %s: ",aluno);
        scanf("%f", &av2);

        float media = (av1 + av2) / 2.0;
        printf("Boletim de: %s\n", aluno);
        printf("Nota av1: %.2f\n", av1);
        printf("Nota av2: %.2f\n", av2);
        printf("Média: %.2f\n\n", media);
    }
    return 0;
}