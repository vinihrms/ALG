#include <stdio.h>

int main() {
    int largura, altura, profundidade, diametro;
    // leitura das dimensões da caixa
    scanf("%d %d %d", &largura, &altura, &profundidade);
    // leitura do diâmetro da bola
    scanf("%d", &diametro);

    // verifica se a bola cabe na caixa
    if (diametro <= largura && diametro <= altura && diametro <= profundidade) {
        printf("S\n");
    } else {
        printf("N\n");
    }

    return 0;
}