#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    while (scanf("%d", &n) && n != 0) {
        int **matriz;

        matriz = (int **)malloc(n * sizeof(int*));
        if(matriz== NULL){
            printf("erro");
            return 1;
        }

        for(int i = 0; i < n; i++){
            matriz[i] = (int *)malloc(n * sizeof(int));
            if ( matriz[i] == NULL) {
                printf("erro 2\n");
                return 2;
            } 
        }

        int camadas = (n + 1) / 2;
        for (int c = 0; c < camadas; c++) {
            for (int i = c; i < n - c; i++) {
                for (int j = c; j < n - c; j++) {
                    matriz[i][j] = c + 1;
                }
            }
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j == 0)
                    printf("%3d", matriz[i][j]);
                else
                    printf(" %3d", matriz[i][j]);
            }
            printf("\n");
        }
        printf("\n");

        for (int i = 0; i < n; i++){
            free(matriz[i]);
        }
        free(matriz);
    }

    
    return 0;
}