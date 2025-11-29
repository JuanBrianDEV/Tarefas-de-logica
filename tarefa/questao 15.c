#include <stdio.h>
#include <locale.h>


int main(){
	
	setlocale(LC_ALL, "");
	
	int num1;
	
	printf("Digite um valor inteiro:");
	scanf("%i", &num1);
	
	if(num1 % 2 == 0){
		printf("Par");
	}
	else {
		printf("Ímpar");}
		
		return 0;
		

			
		}

	
	
	