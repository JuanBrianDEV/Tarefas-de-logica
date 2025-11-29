#include <stdio.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"");
	
	int num1,num2,quoficiente,resto;
	
	printf("Digite um valor inteiro:");
	scanf("%i", &num1);
	printf("Digite outro valor inteiro:");
	scanf("%i", &num2);
	
	quoficiente = num1 / num2;
	resto = num1%num2;
	
	printf("o quoficiente é %i\n", quoficiente);
	printf("o resto é %i\n", resto);
	
	
	return 0;
}


