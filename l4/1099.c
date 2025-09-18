#include <stdio.h>

int main() {
    int n, x, y;
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d %d", &x, &y);

        int soma = 0;
        int min = x < y ? x : y;
        int max = x > y ? x : y;

        for(int j = min + 1; j < max; j++) {
            if(j % 2 != 0) {
                soma += j;
            }
        }

        printf("%d\n", soma);
    }

    return 0;
}
