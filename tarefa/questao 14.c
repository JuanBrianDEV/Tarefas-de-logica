#include <stdio.h>
#include <locale.h>


int main(){
	
	setlocale(LC_ALL, "");
	
	int num1;
	
	printf("Digite um valor inteiro:");
	scanf("%i", &num1);
	
	if(num1>0){
		printf("Positivo");}
		
		else if (num1<0) {
			printf("negativo");
		}
		
		else{
			printf("zero");
		
		return 0;}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
}