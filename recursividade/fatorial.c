#include <stdio.h>

unsigned long long fatorial (int n) {
    if (n == 0){
        return 1;
    } else {
        return n * fatorial(n - 1);
    }
}

int fibonacci (int n){
    if (n == 0 || n ==1){
        return 1;
    } else {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main() {

    for(int i = 0; i <= 25; i++){
        printf("%d! = %llu\n", i, fatorial(i));
    }

    for(int i = 0; i <= 100; i++){
        printf("%d = %d\n", i, fibonacci(i));
    }

    return 0;
}