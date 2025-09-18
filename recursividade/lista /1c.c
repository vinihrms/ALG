#include <stdio.h>

int multplica(int a, int b){
    if (b == 0){
        return 0;
    } else if (b == 1){
        return a;
    } else if (b > 1){
        return a + multplica(a, b - 1);
    } else {
        return 0;
    }
}


int main() {
    
    int a, b;
    a = 0;
    b = 8;

    printf("%d\n", multplica(a, b));

    return 0;
}