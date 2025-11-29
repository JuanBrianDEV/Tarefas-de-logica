#include <stdio.h>

int main() {
    float valorCompra, valorPago, troco;
    int trocoReais, centavos;
    int qtd;

    printf("Digite o valor da compra: R$ ");
    scanf("%f", &valorCompra);

    printf("Digite o valor pago pelo cliente: R$ ");
    scanf("%f", &valorPago);

    troco = valorPago - valorCompra;

    printf("\nTroco: R$ %.2f\n", troco);

    trocoReais = (int)troco;
    centavos = (troco - trocoReais) * 100 + 0.5;

    printf("\nNotas:\n");

    qtd = trocoReais / 100;
    printf("%d nota(s) de R$ 100\n", qtd);
    trocoReais = trocoReais % 100;

    qtd = trocoReais / 50;
    printf("%d nota(s) de R$ 50\n", qtd);
    trocoReais = trocoReais % 50;

    qtd = trocoReais / 20;
    printf("%d nota(s) de R$ 20\n", qtd);
    trocoReais = trocoReais % 20;

    qtd = trocoReais / 10;
    printf("%d nota(s) de R$ 10\n", qtd);
    trocoReais = trocoReais % 10;

    qtd = trocoReais / 5;
    printf("%d nota(s) de R$ 5\n", qtd);
    trocoReais = trocoReais % 5;

    qtd = trocoReais / 2;
    printf("%d nota(s) de R$ 2\n", qtd);
    trocoReais = trocoReais % 2;

    printf("%d moeda(s) de R$ 1\n", trocoReais);

  
    printf("\nMoedas:\n");

    qtd = centavos / 50;
    printf("%d moeda(s) de R$ 0.50\n", qtd);
    centavos = centavos % 50;

    qtd = centavos / 25;
    printf("%d moeda(s) de R$ 0.25\n", qtd);
    centavos = centavos % 25;

    qtd = centavos / 10;
    printf("%d moeda(s) de R$ 0.10\n", qtd);
    centavos = centavos % 10;

    qtd = centavos / 5;
    printf("%d moeda(s) de R$ 0.05\n", qtd);
    centavos = centavos % 5;

    qtd = centavos / 1;
    printf("%d moeda(s) de R$ 0.01\n", qtd);

    return 0;
}