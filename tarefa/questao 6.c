#include <stdio.h>
#include <locale.h>
#include <math.h>

int main() {
    setlocale(LC_ALL, "");

    float raio, area;
    const float PI = 3.14;

    printf("Digite o valor do raio: ");
    scanf("%f", &raio);
    
    area = PI * pow(raio, 2);
     b  
    printf("A área do círculo é: %.2f\n", area);

    return 0;
}
