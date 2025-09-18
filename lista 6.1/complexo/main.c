#include <stdio.h>
#include <string.h>
#include "complexo.h"


int main() {
    COMPLEXO A, B, C;

    leComplexo(&A);
    leComplexo(&B);


    C = soma(A, B);
    C = sub(A, B);
    C = mult(A, B);
    C = div(A, B);
    
    printf("(%lf %+lfi)", C.real, C.imag);
    return 0;
}