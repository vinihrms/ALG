#include <stdio.h>

int main() {
    int regioes;
    while (scanf("%d", &regioes) && regioes != 0) {
        int m = 1;
        while (1) {
            int fila[110];
            for (int i = 0; i < regioes; i++) {
                fila[i] = i + 1;
            }
            int idx = 0;
            int restantes = regioes;
            while (restantes > 1) {
                fila[idx] = 0;
                restantes--;
                int count = 0;
                while (count < m) {
                    idx = (idx + 1) % regioes;
                    if (fila[idx] != 0) {
                        count++;
                    }
                }
            }
            if (fila[idx] == 13) {
                printf("%d\n", m);
                break;
            }
            m++;
        }
    }
    return 0;
}
