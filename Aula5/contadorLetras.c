#include <stdio.h>

int main() {
    char nomeCompleto[256];
    int i, contador_a, contador_b, contador_c;

    contador_a = contador_b = contador_c = 0;

    printf("Digite seu nome completo: ");
    scanf("%[ -~]", nomeCompleto);

    i = 0;
    while(nomeCompleto[i] != '\0') {
        if(nomeCompleto[i] == 'a' || nomeCompleto[i] == 'A')
            contador_a++;
        else if(nomeCompleto[i] == 'b' || nomeCompleto[i] == 'B')
            contador_b++;
        else if(nomeCompleto[i] == 'c' || nomeCompleto[i] == 'C')
            contador_c++;
        i++;
    }

    printf("Meu nome completo é %s\n", nomeCompleto);
    printf("Ele tem %d letra(s) a, %d letra(s) b e %d letra(s) c\n",
        contador_a, contador_b, contador_c);
}