#include <stdio.h>

int main() {
    unsigned trilhas, pontos, atual, anterior;
    unsigned sobe, desce, i, j;
    unsigned minimo = ~0, indice = 0;

    scanf("%u", &trilhas);

    for (i = 1; i <= trilhas; i++) {
        scanf("%u", &pontos);
        sobe = 0;
        desce = 0;

        scanf("%u", &anterior);
        for (j = 1; j < pontos; j++) {
            scanf("%u", &atual);
            if (anterior < atual) {
                //soma a diferença se subiu
                sobe += atual - anterior;
            } else {
                //soma a diferença se desceu ou ficou igual
                desce += anterior - atual;
            }
            anterior = atual; //atualiza o ponto anterior
        }

        //verifica se a soma das subidas é o novo mínimo
        if (minimo > sobe) {
            minimo = sobe;
            indice = i;
        }

        //verifica se a soma das descidas é o novo mínimo
        if (minimo > desce) {
            minimo = desce;
            indice = i;
        }
    }

    printf("%u\n", indice);

    return 0;
}