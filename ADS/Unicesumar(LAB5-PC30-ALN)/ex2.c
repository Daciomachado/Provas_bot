//Aluno: Eduardo Souza Machado França RA: 26011111-2 ADSIS2S-N
#include <stdio.h>
#include <stdlib.h>

int main() {
	int num[30], i, j, aux;
	for (i = 0; i < 30; i++){
	printf("Insira o valor da posição %d: ", i);
	scanf("%d", &num[i]);
	}
	
	printf("Números: ");
	for (i = 0; i < 30; i++){
	printf("%d ", num[i]);
	}
	
	return 0;
}
