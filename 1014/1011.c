#include <stdio.h>
#include <math.h>

int main() {
    double pi, r, vol;

    pi = 3.14159;
    scanf("%lf", &r);

    vol = (4.0/3.0) * pi * pow(r, 3);
    printf("VOLUME = %.3lf\n", vol);


    return 0;
}