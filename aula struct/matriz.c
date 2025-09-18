#include <stdio.h>

typedef struct {
    float matriz[10][10];
    int linhas;
    int colunas;
    
} m;

int main() {
    m matriz, linhas, colunas;

    printf("Digite o numero de linhas da matriz: ");
    scanf("%d", &matriz.linhas);
    printf("Digite o numero de colunas da matriz: ");
    scanf("%d", &matriz.colunas);

    for (int i = 0; i < matriz.linhas; i++) {
        for (int j = 0; j < matriz.colunas; j++) {
            printf("Digite o elemento [%d][%d]: ", i+1, j+1);
            scanf("%f", &matriz.matriz[i][j]);
        }
    }
    printf("Matriz digitada:\n");
    for (int i = 0; i < matriz.linhas; i++) {
        for (int j = 0; j < matriz.colunas; j++) {
            printf("%.2f ", matriz.matriz[i][j]);
        }
        printf("\n");
    }
    return 0;
}