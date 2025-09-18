#include <stdio.h>

int soma(int a, int b){
    if (b == 0){
        return a;
    } else {
        return soma(a + 1, b - 1);
    }
}


int main() {
    
    int a, b;
    a = 5;
    b = 8;

    printf("%d\n", soma(a, b));

    return 0;
}