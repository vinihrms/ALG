#include <stdio.h>

int main() {
    const double pesoA = 3.5, pesoB = 7.5;
    const double pesoTotal = pesoA + pesoB;

    double notaA, notaB, media;
    scanf("%lf %lf", &notaA, &notaB);
    media = ((notaA * pesoA) + (notaB * pesoB)) / pesoTotal;

    printf("MEDIA = %.5lf\n", media);

    return 0;
}