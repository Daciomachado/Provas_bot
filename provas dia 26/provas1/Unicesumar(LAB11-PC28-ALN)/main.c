#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int numeros[1000];
	int i, j, aux;
	
	printf("Matheus Guelles Dona 260025422\n");
	
	for(i=0; i<1000; i++) {
		printf("Digite o %d numero: ",i +1);
		scanf("%d", &numeros[i]);
	}
	
	for(i=0; i<1000; i++) {
		for(j=i+1; j<1000; j++) {
			if(numeros[i] < numeros[j]) {
				aux = numeros[i];
				numeros[i] = numeros[j];
				numeros[j] = aux;
			}
		}
	}
	
	for(i=0; i<1000; i++) {
		printf("%d\n", numeros[i]);
	}
	
	int valor;
	int encontrado;
	
	printf("Digite o valor que deseja buscar: ");
	scanf("%d", &valor);
	
	for(i=0; i<1000; i++) {
		if(valor == numeros[i]) {
			encontrado = valor;
			printf("valor encontrado\n");
		} else("O valor nao foi encontrado\n");
	}
	
	int valor_alterado;
	
	printf("Escreva o valor que deseja alterar: ");
	scanf("%d", &valor_alterado);
	
	encontrado = valor_alterado;
	printf("valor alterado com sucesso para : %d", valor_alterado);
	
	
	return 0;
}
