#include <stdio.h>

int digito(int a, int b){
    
    if (b == 0 && a == 0){
        return 1;
    } else if (a == 0){
        return 0;
    }
    else if (a % 10  == b){
        return 1 + digito(a/10, b);
    } else {
        return digito(a/10, b);
    }
    
}

int main() {
    int a, b;
    a  = 777668;
    b = 7;
    printf("%d\n", digito(a, b));
    return 0;
}