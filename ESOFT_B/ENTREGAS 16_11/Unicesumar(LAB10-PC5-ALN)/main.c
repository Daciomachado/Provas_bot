// Bruna Barsotti dos Santos
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	
	int i, numero;
	printf("Digite um numero: ");
	scanf("%d", &numero);
	
	printf("O numero fatorial eh: %d", numero*(numero-1)*(numero-2)*(numero-3)*(numero-4))
;	

int vet[100];
for(i=0; i<100; i++){
	printf("\nDigite um numero %d: ", i+1);
	scanf("%d", &vet[i]);
}

	return 0;
}
