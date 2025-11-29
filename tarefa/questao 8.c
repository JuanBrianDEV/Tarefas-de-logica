#include <stdio.h>

int main() {
    float salariofixo, totalvendas, comissao, salariofinal;

    printf("Digite o salario fixo do vendedor: R$ ");
    scanf("%f", &salariofixo);

    printf("Digite o total de vendas efetuadas pelo vendedor: R$ ");
    scanf("%f", &totalvendas);

    comissao = totalvendas * 0.15;

    salariofinal = salariofixo + comissao;

    printf("\nSalario fixo: R$ %.2f\n", salariofixo);
    printf("Comissao: R$ %.2f\n", comissao);
    printf("Salario final: R$ %.2f\n", salariofinal);

    return 0;
}
