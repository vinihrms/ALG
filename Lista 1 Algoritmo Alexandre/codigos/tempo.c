#include <stdio.h>

int main() {
    float distancia, velocidade_media, tempo;

    printf("Digite a distancia percorrida (em km): ");
    scanf("%f", &distancia);
    printf("Digite a velocidade media (em km/h): ");
    scanf("%f", &velocidade_media);

    tempo = distancia / velocidade_media;

    printf("O tempo gasto na viagem eh: %.2f horas\n", tempo);
    return 0;
}