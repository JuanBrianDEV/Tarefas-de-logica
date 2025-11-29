#include <stdio.h>
#include <locale.h>
#include <math.h>

int main() {
    setlocale(LC_ALL, "");
    
    int A,B,aux;
    
    printf("Digite o valor de A:");
    scanf("%i", &A);
    
    printf("Digite o valor B:");
    scanf("%i", &B);
    
     printf("valor antigo de A: %i e de B:%i\n", A,B);
    
    aux=A;
    A=B;
    B=aux;
    
    printf("Valor trocado de A:%i e de B: %i\n", A,B);
    
    return 0;
}
