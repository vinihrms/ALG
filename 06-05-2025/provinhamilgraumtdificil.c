#include <stdio.h>

int main() {
    int largura, altura, profundidade, diametroBola; // declarando as variáveis
    scanf("%d %d %d", &largura, &altura, &profundidade); // lendo as dimensões da caixa
    scanf("%d", &diametroBola); // lendo o diâmetro da bola
    // verificando se a bola cabe na caixa
    if (diametroBola <= largura && diametroBola <= altura && diametroBola <= profundidade) {
        printf("S\n"); // cabe!
    } else {
        printf("N\n"); // não cabe :(
    }
    return 0;
}