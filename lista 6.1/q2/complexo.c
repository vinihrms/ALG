#include <stdio.h>
#include "complexo.h"

void leComplexo(COMPLEXO *X){
    scanf("(%lf %lfi)", &X->real, &X->imag);
    getchar();
}

void escreveComplexo(COMPLEXO X){
    printf("(%lf %+lfi)", &X.real, &X.imag);
}


