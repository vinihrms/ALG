#include <stdio.h>

int main() {

    int quantidade = 0, cod_dgitado;

    float v1 = 4.00, v2 = 4.50, v3 = 5.00, v4 = 2.00, v5 = 1.50;
    
    scanf("%d %d", &cod_dgitado, &quantidade);

    switch (cod_dgitado) {
        case 1:
            printf("Total: R$ %.2f\n", quantidade * v1);
            break;
        case 2:
            printf("Total: R$ %.2f\n", quantidade * v2);
            break;
        case 3:
            printf("Total: R$ %.2f\n", quantidade * v3);
            break;
        case 4:
            printf("Total: R$ %.2f\n", quantidade * v4);
            break;
        case 5:
            printf("Total: R$ %.2f\n", quantidade * v5);
            break;
            default:
        printf("Código inválido\n");
        break;
    }

    return 0;
}