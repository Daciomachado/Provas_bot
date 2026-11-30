//gabriel vizoni araujo 24077110-2

#include <stdio.h>

int main(){
	int valores[30];
	int i;
	
	for(i=0; i<=30; i++){
	printf("Valor [%d]: ",i);
	scanf("%d",&valores[i]);
	}
	
	printf("Saida: [");
	for(i=0; i<=30; i++){
	printf("%d,",valores[i]);
	}
	printf("]");
	//atribui 30 valores dentro de um vetor e apresentei, o resto do exercicio é a fé
}

