#include <stdio.h>

unsigned soma (unsigned a, unsigned b){
    if (b == 0){
        return a;
    } else {
        return soma(a + 1, b - 1);
    }
}

int main() {
    int a, b;
    a  = 4;
    b = 3;

    printf("%d\n", soma(a, b));
    return 0;
}