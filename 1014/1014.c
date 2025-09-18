#include <stdio.h>

int main() {
    double km, consumo, autonomia;

    scanf("%lf %lf", &km, &consumo);
    autonomia = km / consumo;
    printf("%.3lf km/l\n", autonomia);

    return 0;
}