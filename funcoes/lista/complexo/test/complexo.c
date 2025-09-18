#include "complexo.h"
#include <stdio.h>
#include <string.h>
#include <math.h>

int leComplexo(COMPLEXO *C){
    scanf("(%lf %lfi)", &C->real, &C->imag);
    getchar();
}

void escreveComplexo(COMPLEXO C){
    printf("(%lf %+lfi)", C.real, C.imag);

}

COMPLEXO soma(COMPLEXO A, COMPLEXO B){
    COMPLEXO R;

    R.real = A.real + B.real;
    R.imag = A.imag + B.imag;

    return R;
}

COMPLEXO sub(COMPLEXO A, COMPLEXO B){
    COMPLEXO R;

    R.real = A.real - B.real;
    R.imag = A.imag - B.imag;

    return R;
}

COMPLEXO mult(COMPLEXO A, COMPLEXO B){
    COMPLEXO R;

    R.real = (A.real * B.real) - (A.imag * B.imag);
    R.imag = (A.real * B.imag) + (A.imag * B.real);

    return R;
}

COMPLEXO div(COMPLEXO A, COMPLEXO B){
    COMPLEXO R;

    R.real = 	((A.real*B.real	+	A.imag*B.imag) / (pow(B.real, 2) +	pow(B.imag, 2)));
    R.imag = ((A.imag*B.real - A.real*B.imag) / (pow(B.real, 2) +	pow(B.imag, 2)));



    return R;
}
