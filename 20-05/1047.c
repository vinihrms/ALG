#include <stdio.h>

int main () {
    int im, fm, ih, fh, horas, minutos;

    scanf("%d %d %d %d", &ih, &im, &fh, &fm);

    if (ih == fh && im == fm) {
        horas = 24;
        minutos = 0;
    } else {
        horas = fh - ih;
        minutos = fm - im;
        if (minutos < 0) {
            minutos += 60;
            horas--;
        }
        if (horas < 0) {
            horas += 24;
        }
    }
    printf("O JOGO DUROU %d HORA(S) E %d MINUTO(S)\n", horas, minutos);

}