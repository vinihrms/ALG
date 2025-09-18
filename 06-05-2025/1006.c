#include <stdio.h>

int main() {
    const double peso1 = 2, peso2 = 3, peso3 = 5;

    double nota1, nota2, nota3, media;
    scanf("%lf %lf %lf", &nota1, &nota2, &nota3);
    media = (nota1 * peso1 + nota2 * peso2 + nota3 * peso3) / (peso1 + peso2 + peso3);
    printf("MEDIA = %.1lf\n", media);
    
    return 0;
}