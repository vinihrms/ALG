#include <stdio.h>
#include <time.h> // Inclui a biblioteca time.h para manipulação de datas e horas

int main() {
    int dia_nascimento, mes_nascimento, ano_nascimento;
    int dia_atual, mes_atual, ano_atual;
    int idade;

    time_t t = time(NULL);
    struct tm *tm_info = localtime(&t);

    ano_atual = tm_info->tm_year + 1900; // O ano é contado a partir de 1900

    printf("Digite o ano do seu nascimento: ");
    scanf("%d", &ano_nascimento);

    idade = ano_atual - ano_nascimento;


    printf("Voce tem ou ira fazer %d anos esse ano de %d. \n", idade, ano_atual);

    return 0;
}