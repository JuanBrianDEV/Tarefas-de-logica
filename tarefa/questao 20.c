#include <stdio.h>
#include <locale.h>
int aux;
int main() {
    setlocale(LC_ALL,"");

    int A,B,C;

    printf("digite o primeiro valor:");
    scanf("%i",&A);
    printf("digite o segundo valor:");
    scanf("%i",&B);
    printf("digite o terceiro valor:");
    scanf("%i",&C);

    if(A>B){
        aux=A;
        A=B;
        B=aux;
    }

    if(A>C){
        aux=A;
        A=C;
        C=aux;
    }

    if(B>C){
        aux=B;
        B=C;
        C=aux;
    }

    printf("Valores em ordem crescente: %d %d %d\n",A,B,C);

    return 0;
}