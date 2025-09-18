#include <stdio.h>

int funcao (int x, int y){
    int resultado;
    return resultado = (x + y) * (x + y);
}

int main() {
    int x, y;
    while (scanf("%d %d", &x, &y) != EOF)
    {
        printf("f1(%d, %d) = %d\n", x, y, funcao(x, y));
    }
    
    return 0;
}