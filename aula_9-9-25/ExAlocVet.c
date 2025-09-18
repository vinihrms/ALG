#include <stdio.h>
#include <stdlib.h>

int main() {

    //variaves
    int *V;
    int n; // tamanho vetor ou colunas matriz

    printf("Qual o tamanho do vetor? >>");
    scanf("%d", &n);

    //tenta alocar o vetor
    V = (int *)malloc(sizeof(int) * n);

    if ( V == NULL) {
        printf("erro 1: Memória insuficiente\n");
        return 1;
    } 

    for (int i = 0; i < n; i++){
        V[i] = i + 1;
    }

    for (int i = 0; i < n; i++){
        printf("%d", V[i]);
        if (i < n - 1){
            printf(", ");
        }
        
    }
    printf("\n");
    free(V);


    //------------------------ACLOACAO PARA MATRIZES---------------------------------
    int **M;
    int m; // numero de linhas matriz

    printf("Quantas linhas tem a matriz? >>");
    scanf("%d", &m);
    printf("Quantas colunas tem a matriz? >>");
    scanf("%d", &n);
    
    //tenta alocar vetor de linhas

    M = (int **)malloc( m * sizeof(int*));
    if ( M == NULL) {
        printf("erro 2: Memória insuficiente\n");
        return 2;
    }

    //tenta alocar vetor de colunas
    for (int i = 0; i < m; i++){
        M[i] = (int *)malloc(sizeof(int) * n);

        if ( M[i] == NULL) {
            printf("erro 1: Memória insuficiente\n");
            return 1;
        } 
    }

    //manipula matriz
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            M[i][j] = i + j;
        }
    }

    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            printf("%d", M[i][j]);
            
            printf("\t");
        }
        printf("\n");

    }


    for (int i = 0; i < m; i++){
        free(M[i]);
    }
    free(M);

    return 0;
}