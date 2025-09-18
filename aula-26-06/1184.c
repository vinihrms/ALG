    #include <stdio.h>

    int main() {
        double M[12][12], soma = 0.0;
        char operacao;
        int i, j, count = 0;

        scanf(" %c", &operacao);

        for (i = 0; i < 12; i++) {
            for (j = 0; j < 12; j++) {
                scanf("%lf", &M[i][j]);
            }
        }

        

        for (j = 0; j < 12; j++) {
            for (i = j + 1; i < 12; i++) {
                soma += M[i][j];
                count++;
            }
        }

        if (operacao == 'S')
            printf("%.1lf\n", soma);
        else
            printf("%.1lf\n", soma / count);

        return 0;
    }

