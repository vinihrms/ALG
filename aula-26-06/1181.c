//beecrowd 1181 Linha na Matriz

#include <stdio.h>

typedef struct {
    int linha;
    int coluna;
    double n[12][12];
} matriz;

int main() {
    
    matriz m;

    int i, j;
    int linha;
    double soma = 0.0;
    char operacao;
    scanf("%d", &linha);
    scanf(" %c", &operacao);


    for (i = 0; i < 12; i++) {
        for (j = 0; j < 12; j++) {
            scanf("%lf", &m.n[i][j]);
        }
    }

    for (j = 0; j < 12; j++) {
        soma += m.n[linha][j];
    }

    if (operacao == 'S') {
        printf("%.1lf\n", soma);
    } else{
        printf("%.1lf\n", soma / 12.0);
    } 

    return 0;
}