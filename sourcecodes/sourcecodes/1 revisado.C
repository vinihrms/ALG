/*
 * Questão: 1
 * Programa: Assento do passageiro
 * Objetivo: Determinar o assento de Su Zuki com base na posição na fila de embarque,
 *           conforme a organização da classe econômica de um avião.
 * Programador: Vinícius A. Hermes
 */

#include <stdio.h>

int main() {
    int f, c, e, b, total, index;

    scanf("%d %d %d %d", &f, &c, &e, &b);

    total = (f - e + 1) * c;
    index = b - 1;

    index >= total ? printf("PROXIMO VOO\n") : printf("%d %c\n", e + (index / c), 'A' + (index % c));

    return 0;
}
