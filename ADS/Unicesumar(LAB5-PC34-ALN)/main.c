// Henrique Lorenzato Santana - RA: 26008322-2 - Turma: ADS2N-A

#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[]) {
	
	printf("------- Exercicio 1 -------\n");
	
	int J, K, L;

	printf("Escreva o primeiro valor: ");
	scanf("%d", &J);
	
	printf("Escreva o segundo valor: ");
	scanf("%d", &K);
	
	if(J < K){
		
		printf("De J ate K temos: %d - ", J);
		
		for(L = (J + 1); L < K; L++){
			
			printf("%d - ", L);
			
		}
		
		printf("%d", K);
	}else{
			
		printf("De K ate J temos: %d - ", K);
		
		for(L = (K + 1); L < J; L++){
			
			printf("%d - ", L);
			
		}
		
		printf("%d", J);
	}
		
	printf("\n\n------- Exercicio 2 -------\n");
	
	int i, j, maior, valores[30], valoresProx[30], usado[30]={0};
	int posicao = 0;
	
	for(i = 0; i < 30; i++){
		
		printf("Escreva o %d valor: ", (i + 1));
		scanf("%d", &valores[i]);
	}
	
	maior = 0;
	
	for(j = 0; j < 30; j++){
		
		for(i = 0; i < 30; i++){
			
			if(usado[i] == 0){
				
				if(maior <= valores[i]){
					
					maior = valores[i];
					posicao = i;
				}
				
			}
			
		}

	usado[posicao] = 1;
	valoresProx[j] = maior;	
	maior = 0;	
		
	}
	
	printf("\nOs elementos em sequencia: ");
	
	for(i = 0; i < 30; i++){
		
		printf("%d, ", valores[i]);

	}
	
	printf("\n\nOs elementos em ordenados: ");
	for(i = 0; i < 30; i++){
		
		printf("%d, ", valoresProx[i]);

	}
	

	
	return 0;
}
