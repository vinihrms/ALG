#include <stdio.h>

int gcd(int a, int b) {
    while (b) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

int lcm(int a, int b) {
    return a / gcd(a, b) * b;
}

int main() {
    int T, A, B;
    while (scanf("%d %d %d", &T, &A, &B) == 3 && (T || A || B)) {
        int first = 1, count = 0;
        for (int C = 1; C <= T; C++) {
            if (T % C == 0 && lcm(A, lcm(B, C)) == T) {
                if (!first) printf(" ");
                printf("%d", C);
                first = 0;
                count++;
            }
        }
        if (!count) printf("-");
        printf("\n");
    }
    return 0;
}
