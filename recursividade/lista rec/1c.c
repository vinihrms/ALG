#include <stdio.h>

unsigned mult(unsigned a, unsigned b){

    if (b == 0){
        return 0;
    } else if (b == 1){
        return a;
    } else if (b > 1){
        return a + mult(a, b - 1);
    }
    return 0;
}

int main() {
    int a, b;
    a  = 4;
    b = 5;

    printf("%d\n", mult(a, b));
    return 0;
}