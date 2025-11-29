#include <stdio.h>

int main() {
    int valor, n200, n100, n50, n20, n10, n5, n2, resto;

    printf("Digite o valor a ser sacado: ");
    scanf("%d", &valor);

    n200 = valor / 200; valor %= 200;
    n100 = valor / 100; valor %= 100;
    n50  = valor / 50;  valor %= 50;
    n20  = valor / 20;  valor %= 20;
    n10  = valor / 10;  valor %= 10;
    n5   = valor / 5;   valor %= 5;
    n2   = valor / 2;   valor %= 2;
    resto = valor;

    printf("\nCédulas entregues:\n");
    printf("R$200: %d\n", n200);
    printf("R$100: %d\n", n100);
    printf("R$50 : %d\n", n50);
    printf("R$20 : %d\n", n20);
    printf("R$10 : %d\n", n10);
    printf("R$5  : %d\n", n5);
    printf("R$2  : %d\n", n2);

    return 0;
}
