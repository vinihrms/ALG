/*
 * Questão: 5
 * Programa: Conversor de notas numéricas para conceitos
 * Objetivo: Converter uma nota numérica (0 a 100) para o conceito correspondente
 *           (A, B, C, D, E) conforme a tabela de notas da Inglaterra.
 * Programador: Vinícius A. Hermes
 */

#include <stdio.h>

int main() {
    int nota;
    scanf("%d", &nota);

    if (nota == 0) {
        printf("E\n");
    } else if (nota >= 1 && nota <= 35) {
        printf("D\n");
    } else if (nota >= 36 && nota <= 60) {
        printf("C\n");
    } else if (nota >= 61 && nota <= 85) {
        printf("B\n");
    } else if (nota > 85 && nota <= 100) {
        printf("A\n");
    } else {
        printf("Nota inválida\n");
    }

    return 0;
}
