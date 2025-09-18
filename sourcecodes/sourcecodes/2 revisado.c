/*
 *  Questão: 2
 * Programa: Cavalos no tabuleiro
 * Questão: Determinar o número máximo de cavalos que podem ser colocados em um tabuleiro M×N
 *          sem que dois se ataquem.
 * Programador: Vinícius A. Hermes
 */

#include <stdio.h>

int max_cavalos(int m, int n) {
    if (m == 1 || n == 1) {
        return m * n;
    } else if (m == 2 || n == 2) {
        int maior = m > n ? m : n;
        int blocos_de_4 = (maior / 4) * 4;
        int sobra = maior % 4;
        int extras = 0;
        if (sobra == 1) {
            extras = 2;
        } else if (sobra == 2 || sobra == 3) {
            extras = 4;
        }
        return blocos_de_4 + extras;
    } else {
        return (m * n + 1) / 2;
    }
}

int main() {
    int m, n;
    scanf("%d %d", &m, &n);
    printf("%d\n", max_cavalos(m, n));
    return 0;
}