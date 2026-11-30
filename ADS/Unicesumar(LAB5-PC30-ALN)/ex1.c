//Aluno: Eduardo Souza Machado França RA: 26011111-2 ADSIS2S-N
#include <stdio.h>
#include <stdlib.h>

int main() {
	
	int J, K, L, M;
	
	printf("Escreva o primeiro valor: ");
	scanf("%d", &J);
	
	printf("Escreva o segundo valor: ");
	scanf("%d", &K);
	
	printf("Escreva o valor do passo: ");
	scanf("%d", &L);
	
	M = J;
	if(M < K){
		do{
			M = M+L;
			printf("Valor atual de J: %d\n", M);
		}
		while (M<K);
	}else if(M > K){
		do{
			M = M-L;
			printf("Valor atual de J: %d\n", M);
		}
		while (M>K);
	}
	
	J = M;
	
	printf("\nValor de Final J: %d, Valor de K: %d", J, K);
	
	return 0;
}
