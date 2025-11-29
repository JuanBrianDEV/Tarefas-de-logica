#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "");

    char classe;
    float consumo, tarifa, valor_fornecimento, icms, valor_pagar;

    printf("Digite a classe consumidora (A, B ou C): ");
    scanf(" %c", &classe);
    printf("Digite o consumo em kWh: ");
    scanf("%f", &consumo);

    tarifa = (classe == 'A') * 0.5 + (classe == 'B') * 0.8 + (classe == 'C') * 1.0;

    valor_fornecimento = consumo * tarifa;

    icms = 0.3 * valor_fornecimento;

    valor_pagar = valor_fornecimento + icms;

    printf("\n Conta de Energia: \n");
    printf("Classe Consumidora: %c\n", classe);
    printf("Consumo: %.2f kWh\n", consumo);
    printf("Tarifa aplicada: R$ %.2f\n", tarifa);
    printf("Valor do fornecimento: R$ %.2f\n", valor_fornecimento);
    printf("ICMS (30%%): R$ %.2f\n", icms);
    printf("Valor total a pagar: R$ %.2f\n", valor_pagar);

    return 0;
}
