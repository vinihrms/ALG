#include <stdio.h>

int mdc(int a, int b){
    if (b == 0){
        return a;
    } else return mdc(b, a%b);
}

int main() {
    int a, b;
    a  = 30;
    b = 10;

    printf("%d\n", mdc(a, b));
    return 0;
}