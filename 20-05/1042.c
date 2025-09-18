#include <stdio.h>

int main() {
    int a, b, c, maior, menor, meio;

    scanf("%d %d %d", &a, &b, &c);

    maior = ( a > b && a > c) ? a : (b > c) ? b : c;
    menor = ( a < b && a < c) ? a : (b < c) ? b : c;
    meio = (a != maior && a != menor) ? a : (b != maior && b != menor) ? b : c;

    
    printf("%d\n", menor);
    printf("%d\n", meio);
    printf("%d\n\n", maior);

    printf("%d\n", a);
    printf("%d\n", b);
    printf("%d\n", c);
}