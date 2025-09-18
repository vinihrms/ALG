#include <stdio.h>

void inverte(int vetor[], int tamanho) {
    if (tamanho <= 1) return;
    int temp = vetor[0];
    vetor[0] = vetor[tamanho - 1];
    vetor[tamanho - 1] = temp;
    inverte(vetor + 1, tamanho - 2);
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

    printf("\nElementos invertidos: %d\n", inverte(vetor, tamanho));



    return 0;
}