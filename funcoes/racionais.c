/*Considere que desejamos representar números racionais em registro que contém dois valores inteiros:
numerador e denominador. Construa este tipo registro e escreva funções que realizem as seguintes operações sobre números racionais: */



#include <stdio.h>

typedef struct {
    int numerador;
    int denominador;
} racional;


int mdc(int a, int b) {
    if (b == 0)
        return a > 0 ? a : -a;
    return mdc(b, a % b);
}

racional simplifica(racional r1) {
    racional resultado = r1;
    int divisor = mdc(resultado.numerador, resultado.denominador);

    resultado.numerador /= divisor;
    resultado.denominador /= divisor;

    if (resultado.denominador < 0) {
        resultado.numerador = -resultado.numerador;
        resultado.denominador = -resultado.denominador;
    }

    return resultado;
}


racional soma(racional r1, racional r2){
    racional soma;

    soma.numerador = (r1.numerador * r2.denominador) + (r1.denominador * r2.numerador);
    soma.denominador = r2.denominador * r2.denominador;

    return simplifica(soma);
}

racional subtracao(racional r1, racional r2){
    racional subtracao;

    subtracao.numerador = (r1.numerador * r2.denominador) - (r1.denominador * r2.numerador);
    subtracao.denominador = r2.denominador * r2.denominador;

    return simplifica(subtracao);
}

racional multiplicacao(racional r1, racional r2){
    racional multiplicacao;

    multiplicacao.numerador = r1.numerador * r2.numerador;
    multiplicacao.denominador = r1.denominador * r2.denominador;

    return simplifica(multiplicacao);
}

racional divisao(racional r1, racional r2){
    racional divisao;

    divisao.numerador = r1.numerador * r2.denominador;
    divisao.denominador = r1.denominador * r2.numerador;

    return simplifica(divisao);
}
int main() {
    racional a, b, c;
    scanf("%d/%d %d/%d", &a.numerador, &a.denominador, &b.numerador, &b.denominador);
    c = soma(a, b);
    printf("A + B = %d/%d\n", c.numerador, c.denominador);
    c = subtracao(a, b);
    printf("A - B = %d/%d\n", c.numerador, c.denominador);
    c = multiplicacao(a, b);
    printf("A * B = %d/%d\n", c.numerador, c.denominador);
    c = divisao(a, b);
    printf("A / B = %d/%d\n", c.numerador, c.denominador);
}