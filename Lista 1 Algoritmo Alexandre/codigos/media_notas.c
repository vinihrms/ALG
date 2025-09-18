#include <stdio.h>

int main() {
    int n1, n2, n3, media;

    printf("Digite a primeira nota: ");
    scanf("%d", &n1);

    printf("Digite a segunda nota: ");
    scanf("%d", &n2);

    printf("Digite a terceira nota: ");
    scanf("%d", &n3);

    media = (n1 + n2 + n3) / 3;
    printf("A media das notas %d,  %d e %d eh: %d\n", n1, n2, n3, media);

    return 0;
}