#include <stdio.h>


int main() {
    int matriz[100][100], linhas, colunas;
    int soma, maior;
    scanf("%d %d", &linhas, &colunas);

	//percorre os indicez para armazenar na matriz
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

	//verifica passando pela horizontal
    for(int i = 0; i < linhas; i++) {
		soma = 0;

		for (int j = 0; j < colunas; j++) {
			soma += matriz[i][j];
		}

		if (soma > maior) {	maior = soma; }
	}

	//verifica passando pela vertical
	for(int i = 0; i < colunas; i++)	{
		soma = 0;

		for (int j = 0; j < linhas; j++) {
			soma += matriz[j][i];
		}

		if (soma > maior) { maior = soma; }
	}

	printf("%d\n", maior);

    return 0;
}