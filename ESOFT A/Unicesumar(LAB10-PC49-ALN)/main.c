#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define ORDEM_MAX 100

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int numero_quadrados, i_quadrados, i_crescente, temp, j, exercicio, juros_tempo, matrix_x, matriz_y;
	float vetor3[100] = {0};
	float matriz_juros[12][8] = {0};
	int vetor2[ORDEM_MAX] = {0};
	float soma_quadrados = 0;
	
	float vi, taxa_juros, montante, lucro, N;
	
	// M = vi + j ^ (N - 1)
	
	printf("Selecione o exercicio: (1, 2 ou 3)\n");
	scanf("%d", &exercicio);
	
	switch (exercicio) {
		case 1:
		// exercicio 1	
		printf("Juros composto \n");
		
		printf("Digite o valor inicial\n");
		scanf("%f", &vi);
		
		printf("Digite a taxa de juros\n");
		scanf("%f", &taxa_juros);
		
		printf("Digite o periodo aplicado (Em meses com N > 1 e N < 96)\n");
		scanf("%f", &N);
		
		if(N < 1 || N > 96) {
			printf("Numero invalido");
			return 1;
		}

		montante = vi + pow(taxa_juros, N-1); 	
			
		printf("Montante: %.2f", montante);
		break;
		case 2:
		// exercicio 2	
		printf("Ordem crescente \n");
		
		for(i_crescente = 0; i_crescente < ORDEM_MAX; i_crescente++) {
			printf("Digite o numero %d do vetor\n", i_crescente+1);
			scanf("%d", &vetor2[i_crescente]);
		}
		
		for(i_crescente = 0; i_crescente < ORDEM_MAX; i_crescente++) {
			for(j = i_crescente; j < ORDEM_MAX; j++) {
				if (vetor2[i_crescente] > vetor2[j+1]) {
					temp =  vetor2[j+1];
					vetor2[j+1] = vetor2[i_crescente];
					vetor2[i_crescente] = temp;
				}
			}
		
		}
		
		printf("O vetor em ordem crescente eh: \n");
		for(i_crescente = 0; i_crescente < ORDEM_MAX; i_crescente++) {
			printf("|%d| ", vetor2[i_crescente]);
		}
		break;
		
		case 3:
		// exercicio 3
		printf("Soma de quadrados \n");
		
		printf("Digite quantos numeros serao somados: \n");
		scanf("%d", &numero_quadrados);
		
		for(i_quadrados = 0; i_quadrados < numero_quadrados; i_quadrados++) {
			printf("Digite o numero %d\n", i_quadrados+1);
			scanf("%f", &vetor3[i_quadrados]);
			
		}
		for(i_quadrados = 0; i_quadrados <= numero_quadrados; i_quadrados++) {
			soma_quadrados = pow(vetor3[i_quadrados], 2) + soma_quadrados;	
		
		}
		
		printf("A soma eh: %.2f", soma_quadrados);
		break;
		
		default: 
		printf("Numero invalido");
		break;
	}
	
	
	return 0;
}
