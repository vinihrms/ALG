#include <stdio.h>

int subtracao(int a, int b){
    if (b == 0){
        return a;
    } else {
        return subtracao(a - 1, b - 1);
    }
}


int main() {
    
    int a, b;
    a = 8;
    b = 5;

    printf("%d\n", subtracao(a, b));

    return 0;
}