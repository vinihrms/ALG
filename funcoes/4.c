#include <stdio.h>

float somaVet(float v[], int n){
    float soma = 0;
    for (int i = 0; i < n; i++){
        soma += v[i];
    }

    return soma;
}

int main() {
    float a[50];
    int tamanho = 10;

    for (int i = 0; i < tamanho; i++){
        a[i]= 1 + i;
    }

    printf("soma do vetor: %.2f", somaVet(a, tamanho));

    return 0;
}