#include <stdio.h>
#include <math.h>

double perimetro_triangulo(double h, double b) {
    double lado = sqrt(pow(h, 2) + pow(b / 2, 2));
    return b + 2 * lado;
}

int main() {
    double h, b;
    printf("Digite a altura do triângulo: ");
    scanf("%lf", &h);
    printf("Digite a base do triângulo: ");
    scanf("%lf", &b);

    double perimetro = perimetro_triangulo(h, b);
    printf("Perímetro do triângulo: %.2lf\n", perimetro);

    return 0;
}