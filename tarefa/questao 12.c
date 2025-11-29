#include <stdio.h>
#include <locale.h>


int main(){
	setlocale(LC_ALL,"");
	
	float media1,media2,soma,mdmedia;
	
	media1 = (7+8+9) /3;
	media2 = (4+5+6) /3;
	
	soma = media1+media2;
	
	mdmedia= (media1+media2)/2.0;
	
	printf("A média de 7,8 e 9 é de: %.2f\n",media1);
	printf("A média de 4,5 e 6 é de %.2f\n", media2);
	printf("A soma das media é de %.2f\n",soma);
	printf("A média das médias é de %.2f\n",mdmedia);
	

	
		
	return 0;
}