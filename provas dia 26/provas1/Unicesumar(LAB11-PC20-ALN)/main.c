#include <stdio.h>
#include <stdlib.h>

/* Crie um programa que leia um vetor de 1000 posições e ordene em ordem do menor p o maior, o mesmo programa deve ser capaz de buscar um valor informado pelo usuário neste vetor. Caso o valor seja encontrado permita alterar aquele valor.*/

int main(int argc, char *argv[]) {
	
	int vetor[100], i;
	int j, aux;
	int valor, novoValor;
	int inicio, fim, meio, encontrado;
	
	
	

	for (i = 0 ; i < 100;i++){
		printf("Posicao: %d ", i);
		scanf("%d ", &vetor[i]);
	}
	
	for (i = 0 ; i < 100;i++){
		for(j = 0 ; j < 100-i ; j++){
			if (vetor[j] > vetor[j + 1]){
				aux = vetor[j] = vetor[j + 1];
				vetor[j + 1] = aux;
			}
		}
	}
	   
	printf("\nVetor ordenado: \n");
	
	for(i = 0; i < 100;i++){
		printf("%d", &vetor[i]);
	}
		
	printf("\n\n Digite o valor que deseja buscar:");
	scanf("%d",&valor);
	
	inicio = 0;
	fim = 99;
	encontrado = -1;
	
	while (inicio <= fim){
		meio = (inicio + fim) / 2;
		
		if (vetor[meio] == valor){
			encontrado = meio;
			break;
		}
		else if (vetor[meio] < valor) {
			inicio = meio + 1;
		}
		else{
			fim = meio - 1;
		}
	}
	
	if (encontrado != -1) {
		printf("\nValor encontrado na posicao %d!", encontrado);
		
		printf("\nDigite o novo valor:");
		scanf("%d", &novoValor);
		
		vetor[encontrado] = novoValor;
		
		for (i = 0;i< 100;i++){
			for(j = 0 ; j<99 - i; j++){
				if (vetor[j] > vetor[j + 1]){
				
					aux = vetor[j];
					vetor[j] = vetor[j + 1];
					vetor[j + 1] = aux;
			}
		}
	}
	printf("\nValor alterado com sucesso!");
	printf("\nNovo vetor ordenado: \n");
	
	for (i = 0 ; i < 100;i++){
	
		printf("%d ", vetor[i]);
	}
	
}else {
		printf("\nValor nao encontrado no vetor!");
	}
	
	 
	

	
	
	
	return 0;
}
