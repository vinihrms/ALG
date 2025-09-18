#include <stdio.h>

int main() {
    float bruto, liquido, desconto;

    desconto = 0.1; // 10% de desconto
    printf("Digite o valor bruto que irei descontar 10%% dele: ");
    scanf("%f", &bruto);

    liquido = bruto - (bruto * desconto); // Calcula o valor líquido após o desconto
    printf("O valor liquido e: %.2f\n", liquido); // Exibe o valor líquido com duas casas decimais
    return 0;
}