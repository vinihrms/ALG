#include <stdio.h>

int main() {
    float a, b, c, area, perimetro;
    
    scanf("%f, %f, %f", &a, &b, &c);
    
    (a + b > c) ? printf("Perimetro = %f", a + b + c) : printf("Area = %f", ((a + b) * c) / 2);
    
    
}