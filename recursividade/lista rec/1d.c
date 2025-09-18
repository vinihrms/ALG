#include <stdio.h>

unsigned div(unsigned a, unsigned b){
    if (b == 0){
        return a;
    } else if (b == 1){
        return a;
    } else if (b > 1){
        return a - div(a, b - 1);
    }
    return 0;
}

int main() {
    int a, b;
    a  = 4;
    b = 5;

    printf("%d\n", div(a, b));
    return 0;
}