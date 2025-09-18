#include <stdio.h>


typedef struct {
    int linha ;
    int coluna;
    float n[10][10];
} matriz;

int main() {

    matriz a, b, c;

    printf("Digite a quantidade de linhas da matriz A: ");
    scanf("%d", &a.linha);
    printf("Digite a quantidade de colunas da matriz A: ");
    scanf("%d", &a.coluna);
    
    printf("Digite a quantidade de linhas matriz B: ");
    scanf("%d", &b.linha);
    printf("Digite a quantidade de colunas da matriz B: ");
    scanf("%d", &b.coluna);


    if(a.coluna != b.linha) {
        printf("Multiplicacao nao e possivel.\n");
        return 1;
    }

    int i, j, k;

    for(i = 1; i < a.linha + 1; i++){
        for(j = 1; j < a.coluna + 1; j++){
            printf("Elemento [%d] [%d] da matriz A: ", i, j);
            scanf("%f", &a.n[i][j]);
        }

    }
    for(i = 1; i < b.linha + 1; i++){
        for(j = 1; j < b.coluna + 1; j++){
            printf("Elemento [%d] [%d] da matriz B: ", i, j);
            scanf("%f", &b.n[i][j]);
        }
    }
    
    for (i = 1; i < a.linha + 1; i++){
        for(j = 1; j < b.coluna + 1; j++){
            c.n[i][j] = 0;
            for(k = 1; k < a.coluna + 1; k++){
                c.n[i][j] += a.n[i][k] * b.n[k][j];
            }
        }
    }

    c.linha = a.linha;
    c.coluna = b.coluna;

    
    printf("Matriz C[%d][%d]:\n", c.linha, c.coluna);
    for(i = 1; i < a.linha + 1; i++){
        for(j = 1; j < a.coluna + 1; j++){
            printf("%.2f\t                      ", c.n[i][j]);
        }
        printf("\n");
    }
    
    

    return 0;
}