#include <stdio.h>

int main()
{
  // declaração das variaveis
  int numero;

  printf("Entre com um valor: ");
  scanf("%d", &numero);
  getchar();
  printf("O número digitado foi: %d\n", numero);
  getchar();
}