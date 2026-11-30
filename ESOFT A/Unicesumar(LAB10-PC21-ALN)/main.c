#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[]) {
	
	//ex2
	int vetor[10];
	int i;
	
	printf("Escreva 10 numeros inteiros: ");
	
	for(i=0; i<10; i++){
		scanf("%d", &vetor[i]);
		}
	
	printf("os numeros em ordem crescente: %d", vetor[i]);
	
	
		//ex 3
	
	int vetor2[5];
	int j;
	int soma=0;
	
	printf("\n insira 5 numeros inteiros: ");
	for(j=0; j<5; j++){
		scanf("%d", &vetor2[j]);
		soma+= vetor2[1]+1;
	}
	
	printf("a soma eh: %d", soma);
	return 0;
}
