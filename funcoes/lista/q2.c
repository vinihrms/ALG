#include <stdio.h>
#include <complex.h>

double complexo (double x, double y, double u, double v, char op){
    double complex a = x + y * I;
    double complex b = u + v * I;
    double complex c;

    switch (op) {
        case '+':
            c = a + b;
            break;
        case '*':
            c = a * b;
            break;
        case '-':
            c = a - b;
            break;
        case '/':
            c = a / b;
            break;
        default:
            c = 0;
            break;
    }

    printf("%.0f %+.0fi\n", creal(c), cimag(c));
    return 0;
}

int main() {
    double x, y, u, v;
    char op;

    while (scanf(" ( %lf %lfi ) %c ( %lf %lfi )", &x, &y, &op, &u, &v) == 5) {
        complexo(x, y, u, v, op);
    }
    
    return 0;
}