/*
 * Questão: 4
 * Programa: Detecção de overflow em operações
 * Objetivo: Verificar se a soma ou multiplicação entre dois inteiros ultrapassa
 *           o limite máximo representável pelo computador, indicando overflow.
 * Programador: Vinícius A. Hermes
 */

#include <stdio.h>

int main() {
    int n, p, q, resultado;
    char op;

    scanf("%d", &n);
    scanf("%d %c %d", &p, &op, &q);

    switch (op) {
        case '+':
            resultado = p + q;
            break;
        case '*':
            resultado = p * q;
            break;
        default:
            resultado = 0;
            break;
    }

    switch (resultado > n) {
        case 1:
            printf("OVERFLOW\n");
            break;
        case 0:
            printf("OK\n");
            break;
    }

    return 0;
}
