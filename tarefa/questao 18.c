#include <stdio.h>
#include <locale.h>

int main() {
	 setlocale(LC_ALL,"");
	 
	 int valor;
    float preco, precototal;

    printf("Digite a quantidade de maçãs: ");
    scanf("%d", &valor);

    if (valor >= 12) {
        preco = 0.25;
    } else {
        preco = 0.30;
    }

    precototal = preco * valor;
    printf("O valor da compra é R$ %.2f\n", precototal);

    return 0;
}