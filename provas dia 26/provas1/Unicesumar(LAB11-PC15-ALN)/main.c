#include <stdio.h>
#include <stdlib.h>



int main() {
	int vetor [1000];
	int i, j, aux;
	int busca, novoValor;
	int posicao = -1;
	
	for (i = 0; i < 1000; i++) {
		printf("DIgite o valor %d: ", i + 1);
		scanf ("%d", &vetor[i]);
	}

 for (i = 0; i < 999; i++) {
 	for (j = 0; j < 999 - i; j++) {
 		if (vetor[j] > vetor [j +1]) {
 			aux = vetor[j];
 			vetor[j] = vetor[j + 1];
 			vetor [j + 1] = aux;
		 }
	 }
 }
 printf ("\nVetor ordenado:\n");
 
 for (i = 0; i < 1000; i++) {
 	printf ("%d ", vetor[i]);
 }
 
 printf ("\n\nDigite o valor que deseja buscar: ");
 scanf ("%d", &busca);
 
 for (i = 0; i< 1000; i++) {
 	if (vetor[i] == busca ) {
 		posicao = i;
 		break;
	 }
}
 if (posicao != -1){
 	printf ("Valor encontrado na posicao %d!\n", posicao);
 	
 	printf ("Digite o novo valor: ");
 	scanf ("%d", &novoValor);
 	
 	vetor[posicao] = novoValor;
 	
 	printf("Valor alterado com sucesso\n");
 	
 	for (i = 0; i < 999; i++) {
 		for (j = 0; j < 999 - i; j++) {
 			if (vetor[j] > vetor[j + 1]) {
 				aux = vetor[j];
 				vetor[j] = vetor[j + 1];
 				vetor[j + 1] = aux;
			 }
		 }
	 } 
	 printf("\nVetor atualizado:\n");
	 
	 for (i = 0; i < 1000; i++) {
	 	printf ("%d", vetor [i]);
	 }
 } else {
 	printf("Valor nao encontrado!\n");
 }
 return 0;
 }	 
 
