/*
 * Problema: 1
 * Programa: Dado consumo e autonimia de cada combustível, determine qual é o mais econômico.
 * Programador: Vinícius A. Hermes
 */

#include <stdio.h>

int main() {
    double A, G, Ra, Rg;

    scanf("%lf %lf %lf %lf", &A, &G, &Ra, &Rg);
    double custoA = A / Ra;
    double custoG = G / Rg;

    if (custoA < custoG) {
        printf("A\n");
    } else if (custoA > custoG) {
        printf("G\n");
    } else {
        printf("G\n");
    }

    return 0;
}
