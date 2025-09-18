#include <stdio.h>

int somaN (int n ){
    if (n == 0 ){
        return 0;
    } else {
        return n + somaN(n-1);
    }
}

int main() {
    int n = 8;

    printf("%d\n", somaN(n));
    return 0;
}


