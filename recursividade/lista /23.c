#include <stdio.h>

int menor(int vetor[], int tamanho) {
    if (tamanho == 1) return vetor[0];
    int menor_restante = menor(vetor, tamanho - 1);
    if (vetor[tamanho - 1] < menor_restante)
        return vetor[tamanho - 1];
    else
        return menor_restante;
}


int main() {
    int tamanho;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &tamanho);

    int vetor[50];

    for(int i = 0; i < tamanho; i++){
        printf("Digite o elemento %d do vetor: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    printf("Elementos normal: ");
    for (int i = 0; i < tamanho; i++){
        printf("%d ", vetor[i]);
    }

    printf("\nMenor elemento: %d\n", menor(vetor, tamanho));



    return 0;
}