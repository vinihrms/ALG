#include <stdio.h>

int main (){
    int tempo, velocidade;

    scanf("%d", &tempo);
    scanf("%d", &velocidade);

    float distancia = tempo * velocidade;
    float litros = distancia / 12;
    printf("%.3f\n", litros);

    return 0;
}