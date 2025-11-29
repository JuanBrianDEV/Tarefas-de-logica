#include <stdio.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"");
	
	int num1;
	
	printf("Digite um número inteiro:");
	scanf("%i", &num1);
	
	
	if(num1>=0){
		printf("%i",num1);
	}
	
	else{
		printf("O valor %i foi invertido",-num1);
	}
	
	return 0;
	
}