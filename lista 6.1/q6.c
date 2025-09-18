#include <stdio.h>

int perimetro(int a, int b){
    int p = 2*a + 2*b;
    return p;
}

int main() {
    int a, b;
    printf("Base: ");
    scanf("%d", &a);
    printf("Altura: ");
    scanf("%d", &b);

    printf("Perimetro: %d\n", perimetro(a, b));
    return 0;
}