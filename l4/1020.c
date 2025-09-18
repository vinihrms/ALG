    #include <stdio.h>

    int main() {

        int x, dias, meses, anos;

        scanf("%d", &x);

        anos = x / 365;
        x = x % 365;
        meses = x / 30;
        x = x % 30;
        dias = x;

        printf("%d ano(s)\n", anos);
        printf("%d mes(es)\n", meses);
        printf("%d dia(s)\n", dias);

    }