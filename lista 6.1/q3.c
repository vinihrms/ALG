#include <stdio.h>

int retangulo(int a, int b){
    int r = a * b;
    return r;
}

int main() {
    int a, b;
    printf("Base: ");
    scanf("%d", &a);
    printf("Altura: ");
    scanf("%d", &b);

    printf("Area: %d\n", retangulo(a, b));
    return 0;
}