#include <stdio.h>

int main() {
    unsigned int a, b, s;
    while (scanf("%u %u", &a, &b) != EOF) {
        s = a ^ b;
        printf("%u\n", s);
    }
    return 0;
}