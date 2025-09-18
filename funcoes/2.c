#include <stdio.h>

long long fatorial (int a) {
    long long soma = 1;
    for (int i = 2; i <= a; i++){
        soma *= i;
    }

    return soma;
}

int main() {
    int a;
    scanf("%d", &a);

    long long soma = fatorial(a);
    printf("%lld\n", soma);


    return 0;
}