#include <stdio.h>

int main()
{
    int i;
    float nota1, nota2, media;

    for (i= 0; i <= 3; i++) {
    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);

    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);

    media = (nota1 + nota2) / 2.0;

    printf("%f\n", media);
    }
    return 0;
}