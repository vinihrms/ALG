#include <stdio.h>

typedef struct {
        int num;
        int den;
    } RACIONAL;

int main() {
    
    RACIONAL x, y, z;

    scanf("%d %d", &x.num, &x.den);
    scanf("%d %d", &y.num, &y.den);
    
    printf("x = %d/%d\n", x.num, x.den);
    printf("y = %d/%d\n", y.num, y.den);

    z.den = x.den * y.den;
    z.num = (x.num * y.den) + (y.num * x.den);

    printf("z = %d/%d\n", z.num, z.den);

    return 0;
}