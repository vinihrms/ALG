#include <stdio.h>

union dados {
    int inteiro;
    float decimal;
    char letra;
}dados;

int main() {

    union dados;

    dados.inteiro;
    scanf("%d", &dados.inteiro);
    printf("Inteiro: %d\n", dados.inteiro);

    dados.decimal;
    scanf("%f", &dados.decimal);
    printf("Decimal: %.2f\n", dados.decimal);

    printf("%d", dados.inteiro);

    



    return 0;
}