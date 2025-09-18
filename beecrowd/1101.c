#include <stdio.h>

int main() {

    int x, y, soma,temp;

    while (scanf("%d %d", &x, &y) && (x > 0 && y > 0)) {
        if (x > y) {
            temp = x;
            x = y;
            y = temp;
        }   
        

        soma = 0;

        for (int i = x + 1; i < y; i++) {
            if (i % 2 != 0) {
                soma += i;
            }
        }

        for (int i = x + 1; i < y; i++) {
                printf("%d ", i);
            
        }
        
    }
    
    
    return 0;
}