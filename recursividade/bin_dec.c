#include <stdio.h>
#include <math.h>

unsigned bin2dec (char *bits, int n){
    unsigned bit = bits[0] - 48;
    if (n == 1){
        return bit*pow(2, n-1);
    } else {
        return bit*pow(2, n-1) + bin2dec(&bits[1], n-1);
    }
}

int main() {
    char str[17] = '0000000000000011';
    printf("%d\n", bin2dec(str, 16));
    return 0;
}