#include <stdio.h>
#include <stdlib.h>

/* Ana Carolina Mestriner 26001539-2 */

int main(int argc, char *argv[]) {
	//Exercício 1 
	printf("Exercicio 1\n");
	int vi, n, i, montante;
	int l[12][8];
	
	printf("Escreva respctivamente o valor inicial, o periodo aplicado e a taxa de juros: ");
	scanf("%d %d %d", &vi, &n, &i);

		
	printf("\tValor Inicial: %d\n", vi);
	printf("\tTempo Aplicado: %d\n", n);
	printf("\tTaxa de Juros: %d\n", i);
	printf("\tValor Final do Investimento: %d\n", pow(vi, n*i));
		 
	
	//Exercício 2
	printf("\nExercicio 2\n");
	int k[100];
	int b;
	int d;
	
	for (d = 0; d<100; d++){
		printf("Digite os numeros: ");
		scanf("%d", &k[d]);
		break;
	}

	for(b = 2; b<= k; b++){
		printf ("%d", k[1]);
		break;
	}
	
	//Exercício 3 
	printf("\n\nExercicio 3\n");
	int quadrado;
	int c[30];
	int a=0;
	
	
	printf("Digite a quantidade de valores: ");
	scanf("%d", &c);
	for(a = 0; a <= c; a++){
		printf("Digite os valores: ");
		scanf("%d", &c);
		quadrado = c[0] * c[0];
		printf("\n%d", quadrado);
		break;
	}

	return 0;
}
