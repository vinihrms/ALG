#include <stdio.h>

int main() {
    int n;
    while (scanf("%d", &n) && n != 0) {
        int matriz[100][100];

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
    }
    return 0;
}
