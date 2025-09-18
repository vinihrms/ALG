#include <stdio.h>

int main() {
    float salario, novoSalario, aumento;

    scanf("%f", &salario);

    if (salario <= 400.00) {
        aumento = 0.15;
    } else if (salario <= 800.00) {
        aumento = 0.12;
    } else if (salario <= 1200.00) {
        aumento = 0.10;
    } else if (salario <= 2000.00) {
        aumento = 0.07;
    } else {
        aumento = 0.04;
    }
    novoSalario = salario + (salario * aumento);
    printf("Novo salario: %.2f\n", novoSalario);
    printf("Reajuste ganho: %.2f\n", novoSalario - salario);
    printf("Em percentual: %.0f %%\n", aumento * 100);
}