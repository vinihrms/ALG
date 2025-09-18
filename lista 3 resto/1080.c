#include <stdio.h>

int main() {
    int x, tempI = 1, tempX, i;

    scanf("%d", &tempX);
    for (i = 2; i <= 100; i++) {
        scanf("%d", &x);
        if (x > tempX) {
            tempX = x;
            tempI = i;
        }
    }
    printf("%d\n%d\n", tempX, tempI);
    return 0;
}
