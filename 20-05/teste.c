#include <stdio.h>

int main() {
    int diametro, x, y, z;
    printf("Digite o diametro da bola: ");
    scanf("%d", &diametro);
    printf("Digite as 3 dimensoes da caixa: ");
    scanf("%d %d %d", &x, &y, &z);
    if (diametro <= x && diametro <= y && diametro <= z) {
        printf("S\n");
    } else {
        printf("N\n");
    }
    return 0;
}
