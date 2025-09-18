#include <stdio.h>

int main() {
    int vetor[1000];
    int n;
    scanf("%d", &n);
    for (int i = 0; i < 1000; i++) {
        vetor[i] = i % n;
        printf("N[%d] = %d\n", i, vetor[i]);
    }
    return 0;
}
