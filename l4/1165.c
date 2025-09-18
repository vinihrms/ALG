    #include <stdio.h>

    int main() {
        int x;
        int y;

        scanf("%d", &x);

        for(int i = 0; i < x; i++) {
            scanf("%d", &y);

            int primo = 1;
            if (y <= 1) {
                primo = 0;
            } else {
                for (int j = 2; j * j <= y; j++) {
                    if (y % j == 0) {
                        primo = 0;
                        break;
                    }
                }
            }

            if (primo){
                printf("%d eh primo\n", y);
            } else {
                printf("%d nao eh primo\n", y);
            }
        }
        
        
    }