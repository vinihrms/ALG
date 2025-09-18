/*
 * Questão: 3
 * Programa: Campeonato de aviões de papel
 * Objetivo: Determinar se a quantidade de folhas compradas pela diretora é suficiente
 *           para distribuir para todos os competidores, dado o número de folhas por competidor.
 * Programador: Vinícius A. Hermes
 */

#include <stdio.h>

int main () {
    int c, p, f;

    scanf("%d %d %d", &c, &p, &f);

    if ((c * f) <= p) {
        printf("S\n");
    } else {
        printf("N\n");
    }

    return 0;
}
