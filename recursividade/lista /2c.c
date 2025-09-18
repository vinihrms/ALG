#include <stdio.h>

int soma(int vetor[], int tamanho){
    if(tamanho == -1){
        return 0;
    } else{
        return vetor[tamanho] + soma(vetor, tamanho - 1);
    }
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


    printf("A soma dos elementos é: %d\n", soma(vetor, tamanho));




    return 0;
}