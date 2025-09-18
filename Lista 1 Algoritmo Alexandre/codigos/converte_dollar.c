#include <stdio.h>

int main() {
    float real, valor_dolar, convertido;

    printf("Digite o valor em reais: ");
    scanf("%f", &real);

    printf("Digite o valor do dolar: ");
    scanf("%f", &valor_dolar);

    convertido = real / valor_dolar;

    printf("Valor em dolares: %.2f\n", convertido);
    return 0;
}