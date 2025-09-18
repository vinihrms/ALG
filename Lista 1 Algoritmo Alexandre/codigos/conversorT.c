#include <stdio.h>

int main() {
    int celsius;
    printf("Conversor de Celsius para Fahrenheit\n");
    printf("Digite a temperatura em Celsius: ");
    scanf("%d", &celsius);

    float fahrenheit = (celsius * 9.0 / 5.0) + 32;

    printf("%d graus Celsius em Fahrenheit eh: %.2f\n", celsius, fahrenheit);
    return 0;
}