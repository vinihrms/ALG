/*
 * Questão: 6
 * Programa: Calibrador de pneus
 * Objetivo: Calcular a diferença entre a pressão desejada e a pressão atual do pneu
 * Programador: Vinícius A. Hermes
 */

#include <stdio.h>

int main() {
    int pressao_desejada, pressao_atual;

    scanf("%d", &pressao_desejada);
    scanf("%d", &pressao_atual);

    printf("%d\n", pressao_desejada - pressao_atual);

    return 0;
}
