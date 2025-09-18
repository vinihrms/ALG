#include <stdio.h>

int expo(int a, int b){
    
    if (b == 0){
        return 1;
    }
    else if (b == 1){
        return a;
    } else{
        return a * expo(a, b -1);
    }
    
}


int main() {
    
    int a, b;
    a = 2;
    b = 3;

    printf("%d\n", expo(a, b));

    return 0;
}