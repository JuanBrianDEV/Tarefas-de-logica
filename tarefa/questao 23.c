#include <stdio.h>
#include <math.h>
#include <locale.h>

int main(){
    float A,B,C,D, x1, x2;

    setlocale(LC_ALL,"");
    printf("Digite um número: ");
    scanf("%f",&A);
    printf("Digite outro número: ");
    scanf("%f",&B);
    printf("Digite mais um número: ");
    scanf("%f",&C);

    D = pow(B,2) - 4*A*C;

    if(D == 0){
        x1 = -B/(2*A);
        printf("x1 = x2 = %.2f",x1);
    }
    else if(D>0){
        x1 = (-B+sqrt(D))/(2*A);
        x2 = (-B-sqrt(D))/(2*A);
        printf("x1 = %.2f / x2 = %.2f",x1,x2);
    }
    else{
        printf("não há solução real!");
    }

    return 0;
}