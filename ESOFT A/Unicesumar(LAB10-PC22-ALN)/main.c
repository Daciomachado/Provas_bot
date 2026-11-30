#include <stdio.h>
#include <stdlib.h>

/* FELIPE ZOTARELI FROES - RA: 26003110-2 */

int main() {
		
	//exercico 01
	
	int Vi, N, rendimento[12][8], j,k, i, val_final;
	
	for (j = 0; j < 12 ; j ++)
		{
			for (k = 0; k < 8; k++)
			{
				rendimento[j][k] = 0;
			}
		}
	
	printf("escreva o valor inicial: "); scanf("%d", &Vi);
	printf("escreva o periodo aplicado(1-95): "); scanf("%d", &N);
	if (N > 1 && N < 96)
	{
		printf("escreva a taxa de juros (1.XX): "); scanf("%d", &i);
		rendimento[0][0] = Vi;
		printf("--- RELATORIO ---\n");
		for (j = 0; j < 12 ; j ++)
		{
			for (k = 0; k < 8; k++)
			{
				//rendimento[j][k] = rendimento[j][k - 1] * i;
				printf("%d ", rendimento[j][k]);
				val_final += rendimento[j][k];
			}
			printf("\n");
		}
		printf("\nValor final do investimento: %d", val_final);
		
		
	} else{
		printf("periodo invalido!");
	}
	
	/*
	//exercico 02
	printf("=== EXERCICIO 02 ===\n");
	int vetor[100], i, n_vetor, aux;
	
	for (i = 0; i <= n_vetor; i++)
	{
		
	}
	*/
	//exercico 03
	printf("\n=== EXERCICIO 03 ===\n");
	int n, l, soma = 0;
	
	printf("n valores: ");
	scanf("%d", &n);
	
	int valores[n];
	
	for(i = 0; l < n; l++)
	{
		printf("escreva o valor: "); scanf("%d", &valores[l]);
		soma += valores[l] * valores[l];
	}
	printf("soma = %d", soma);
	return 0;
}
