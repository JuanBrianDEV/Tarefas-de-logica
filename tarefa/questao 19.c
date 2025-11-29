#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "");

    int A, B, C, maior;

    printf("Digite o primeiro valor: ");
    scanf("%d", &A);

    printf("Digite o segundo valor: ");
    scanf("%d", &B);

    printf("Digite o terceiro valor: ");
    scanf("%d", &C);

    maior = A;

    if (B > maior) {
        maior = B;
    }

    if (C > maior) {
        maior = C;
    }

    printf("O maior número é: %d\n", maior);

    return 0;
}