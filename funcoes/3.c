#include <stdio.h>

int fibonacci(int a){
    if (a <= 1) return a;
    int f_2 = 0, f_1 = 1, f = 1;

    for (int i = 2; i <= a; i++){
        f = f_1 + f_2;
        f_2 = f_1;
        f_1 = f;
    }

    return f;
}

int main() {
    for (int i = 1; i <= 10; i++){
        printf("indice %d = %d\n", i, fibonacci(i));
    }

    return 0;
}