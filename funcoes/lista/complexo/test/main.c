#include <stdio.h>
#include <string.h>
#include "complexo.h"


int main() {
    COMPLEXO A, B, C;
    char op;

    while(leComplexo(&A) != EOF){
        scanf(" %c ", &op);
        leComplexo(&B);

        switch (op)
        {
        case '+':
            C = soma(A, B);
            break;
        case '-':
            C = sub(A, B);
            break;
        case '*':
            C = mult(A, B);
            break;
        case '/':
            C = div(A, B);
            break;
        default:
            break;
        }

        
        printf("(%.0lf %+.0lfi)\n", C.real, C.imag);
}
    return 0;
}