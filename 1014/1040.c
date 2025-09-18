#include <stdio.h>

int main() {
    float a, b, c, d, media, exame;

    scanf("%f %f %f %f", &a, &b, &c, &d);

    media = ((a * 2) + (b * 3) + (c * 4) + d) / 10;

    if(media >= 7.0){
        printf("Media: %.1f\nAluno aprovado.\n", media);
    } else if(media < 5.0){
        printf("Media: %.1f\nAluno reprovado.\n", media);
    } else {
        printf("Media: %.1f\nAluno em exame.\n", media);
        scanf("%f", &exame);
        printf("Nota do exame: %.1f\n", exame);
        media = (media + exame) / 2;
        if(media >= 5.0){
            printf("Aluno aprovado.\n");
        } else {
            printf("Aluno reprovado.\n");
        }
        printf("Media final: %.1f\n", media);
    }
}



