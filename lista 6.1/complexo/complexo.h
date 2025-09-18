typedef struct {
    double real;
    double imag;
} COMPLEXO;

void leComplexo(COMPLEXO *C);

void escreveComplexo(COMPLEXO C);

//operacoes
COMPLEXO soma(COMPLEXO A, COMPLEXO B);
COMPLEXO sub(COMPLEXO A, COMPLEXO B);
COMPLEXO mult(COMPLEXO A, COMPLEXO B);
COMPLEXO div(COMPLEXO A, COMPLEXO B);
