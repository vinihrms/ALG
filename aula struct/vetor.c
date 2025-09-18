#include <stdio.h>

typedef struct {
    int array[10];
    int len;
} vetor;


int main() {
    vetor v;

    scanf("%d", &v.len);
    for ( int i = 0; i < v.len; i++) {
        scanf("%d", &v.array[i]);
    }

    for (int i = 0; i < v.len; i++) {
        printf("%d ", v.array[i]);
    }

    printf("\n");
    return 0;
}