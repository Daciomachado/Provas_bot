//Igor Yonegura Toy RA: 26013242-2
#include <stdio.h>
#include <stdlib.h>

/* Escreva um programa que, dado um número N, calcule N! (N fatorial) deste número.
A definição de fatorial indica que:
5! = 5 x 4 x 3 x 2 x 1 = 120 */

int main(int argc, char *argv[]) {
	
	int n;
	int fatorial = 1 ;
	int i;
	
	printf("Digite um numero para descobrir seu fatorial: ");
	scanf("%d", &n);
	
	for(i=0; i <= n; i++){
	
		fatorial = n*i;
		fatorial = fatorial*i-n;
}

printf("Fatorial: %d", fatorial);

/*Faça um algoritmo que leia um vetor contendo 100 números positivos e imprima seus divisores.
Exemplo: os divisores do número 66 são: 1, 2, 3, 6, 11, 22, 33 e 66.*/


int vetor[100];
int divisores;
int ;

printf("\nEscreva o numero escolhido");






	return 0;
}
