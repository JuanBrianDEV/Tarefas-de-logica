#include <stdio.h>
#include <locale.h>
#include <math.h>

int main() {
    setlocale(LC_ALL, "");

    float raio, altura, area, volume;
    const float PI = 3.14;

    printf("Digite o raio: ");
    scanf("%f", &raio);

    printf("Digite a altura:");
    scanf("%f", &altura);

    area = 2 * PI * raio * (altura + raio);
    volume = PI * pow(raio, 2) * altura;

    printf("A área do cilindro é: %.2f\n", area);
    printf("O volume do cilindro é: %.2f\n", volume);

    return 0;
}
