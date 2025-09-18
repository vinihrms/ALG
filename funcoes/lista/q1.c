#include <stdio.h>

int funcao(int x, int y){
    int saida = (x * x) + (2 * x * y) + (y * y); // (x + y)² = x² + 2xy + y²
    return saida;
}

int main() {
    int x, y;
    while (scanf("%d %d", &x, &y) != EOF){
        
        printf("f1 (%d, %d) = %d\n", x, y, funcao(x, y));
    }    
    return 0;
}