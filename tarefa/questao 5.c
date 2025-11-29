#include <stdio.h>
#include <locale.h>

int main() {
 setlocale(LC_ALL, "");
    int vetor[10];       // Vetor com 10 posições
    int i, soma = 0;

    // Entrada dos valores do vetor
    printf("Digite 10 números inteiros:\n");
    for(i = 0; i < 10; i++) {
        printf("Posição %d: ", i);
        scanf("%d", &vetor[i]);
    }

    // Cálculo da soma
    for(i = 0; i < 10; i++) {
        soma += vetor[i];
    }

    // Exibe o resultado
    printf("A soma dos elementos do vetor é: %d\n", soma);

    return 0;
}
