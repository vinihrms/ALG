#include <stdio.h>

typedef int PF(); //declara ponteiro para funcao

int f0(int a){
    printf("executando a f0 (%d)\n", a);
    return 0;
}int f1(int a){
    printf("executando a f1 (%d)\n", a);
        return 0;
}int f2(int a){
    printf("executando a f2 (%d)\n", a);
        return 0;
}


int main() {
    PF *funcVet[3];
    funcVet[0] = f0;
    funcVet[1] = f1;
    funcVet[2] = f2;
    int op;

    printf("menu\n");
    printf("(0) f(0)\n");
    printf("(1) f(1)\n");
    printf("(2) f(2)\n");
    printf("\n\n");

    scanf("%d", &op);

    if(op >= 0 && op <=2){
        funcVet[op](op);
    } else {
        printf("invalido\n");
        return 1;
    }

    return 0;
}