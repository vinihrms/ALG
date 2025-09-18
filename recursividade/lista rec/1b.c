#include <stdio.h>

unsigned subtracao (unsigned a, unsigned b){
    if (b == 0){
        return a;
    } else if(a >= b){
        return subtracao(a -1, b - 1);
    }
}

int main() {
    int a, b;
    a  = 2;
    b = 3;

    printf("%d\n", subtracao(a, b));
    return 0;
}