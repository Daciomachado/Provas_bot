// Daniel Machado Gonçalves     RA: 26009506-2

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]){
    //Exercicio 1
	int n, i, div;
	int fat = 1;
	int vetor[10];
	printf("Insira o valor para calcular o fatorial: ");
	scanf("%d", &n);
	for(i = 1; i <= n; i++){
		fat = fat * i;
	}
	printf("%d\n", fat);
	//Exercicio 2
	
	printf("Insira 100 valores: ");
	for (i = 0; i <10; i++){
		scanf("%d", &vetor[i]);
	}
	for (i = 0; i <10; i++){
		printf("Divisores: ", vetor[i]);
		for(div = 1; div <= vetor[i]; div++){
			if(vetor[i] % div == 0){
				printf("%d\n",div);
			}
		}
	}
	
    
    
	return 0;
}
