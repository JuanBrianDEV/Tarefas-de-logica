#include <stdio.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"");
	
	int num1,num2,soma,produto,quoficiente;
	
	printf("Digite um valor inteiro:");
	scanf("%i", &num1);
	printf("Digite outro valor inteiro:");
	scanf("%i", &num2);
	
	soma = num1+num2;
	produto = num1*num2;
	quoficiente = num1/num2;
	
	printf("o resultado da soma é %i:\n", soma);
	printf("o resultado da multiplicação é %i:\n", produto);
	printf("o resultado da divisão é %i\n", quoficiente);
	
	return 0;}