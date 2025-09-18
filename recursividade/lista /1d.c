#include <stdio.h>

unsigned divide(unsigned a, unsigned b){
    
    if (b == 0){
        return a;
    }
    else if (b == 1){
        return a;
    } else if (b <= a){
        return 1 + divide(a - b, b);
    } else {
        return 0;
    }
    
}


int main() {
    
    int a, b;
    a = 6;
    b = 4;

    printf("%d\n", divide(a, b));

    return 0;
}