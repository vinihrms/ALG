    #include <stdio.h>

    int main() {
        double M[12][12], soma = 0.0;
        char operacao;
        int linha, coluna, count = 0;

        scanf(" %c", &operacao);

        for (linha = 0; linha < 12; linha++) {
            for (coluna = 0; coluna < 12; coluna++) {
                scanf("%lf", &M[linha][coluna]);
            }
        }

        for (linha = 0; linha < 12; linha++) {
            for (coluna = 0; coluna < 12; coluna++) {
                if (linha + coluna < 11) {
                    soma += M[linha][coluna];
                    count++;
                }
            }
        }

        if (operacao == 'S')
            printf("%.1lf\n", soma);
        else
            printf("%.1lf\n", soma / count);

        return 0;
    }
