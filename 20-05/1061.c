
#include <stdio.h>

int main()
{
	int diaInicial, horaInicial, minutoInicial, segundoInicial, diaFinal, horaFinal, minutoFinal, segundoFinal, dia, hora, minuto, segundo;
    
    scanf("%*3s");
	scanf("%d", &diaInicial);
	scanf("%d", &horaInicial);
    scanf("%*2s");
	scanf("%d",&minutoInicial);
    scanf("%*2s");
	scanf("%d",&segundoInicial);
	scanf("%*4s");
    scanf("%d", &diaFinal);
    scanf("%d", &horaFinal);
    scanf("%*2s");
	scanf("%d",&minutoFinal);
    scanf("%*2s");
	scanf("%d",&segundoFinal);

    segundo = segundoFinal - segundoInicial;
    if(segundo < 0){
        segundo += 60;
        minutoFinal--;
    }
    
    minuto = minutoFinal - minutoInicial;
    if (minuto < 0){
        minuto += 60;
        horaFinal--;
    }
    
    hora = horaFinal - horaInicial;
    if (hora < 0){
        hora += 24;
        diaFinal--;
    }
    
    dia = diaFinal - diaInicial;
    if (dia < 0){
        dia += 1;
    }
	
	printf("%d dia(s)\n%d hora(s)\n%d minuto(s)\n%d segundo(s)\n", dia, hora, minuto, segundo);
    
	return 0;
}