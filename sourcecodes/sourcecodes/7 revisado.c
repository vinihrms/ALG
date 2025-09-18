/*
 * Questão: 7
 * Programa: Bola de boliche na caixa
 * Objetivo: Verificar se a bola de boliche cabe dentro da caixa dada suas dimensões
 * Programador: Vinícius A. Hermes
 */

#include <stdio.h>

int main() {
    int N, A, L, P;
    scanf("%d", &N);
    scanf("%d %d %d", &A, &L, &P);

    if (N <= A && N <= L && N <= P) {
        printf("S\n");
    } else {
        printf("N\n");
    }

    return 0;
}
