#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int vetor [1000], n, i, j, aux;
	int buscar, encontrado;
	
	printf ("Informe a quantidade: ");
	scanf ("%d ", %n);
	 
	for (i = 0; i < n; i++) {
		printf ("Digite o valor: ", %d , i + 1);
		scanf("%d ", &vetor[i]);
	}
	for (i = 0, i < n, i++) {
		for (j = 0; j < n - 1 - i; j++){
			if (vetor[j] > vetor [j + 1]);
			aux = vetor[j];
			vetor[j] = vetor[j + 1];
			vetor [j + 1] = aux;
		}
	
	}
	printf("\nVetor ordenado: "){
		for (i = 0, i < n; i++){
			printf("%d ", vetor[i]);
			
		}	
	}
		
	printf("Digite o valor que deseja buscar: ");
	scanf("%d ", &busca);
	
	encontrado = 0;
	
	for (i = 0, i < n, i++){
		if (vetor[i] == busca) {
			encontrado = 1;
			break;
		}
	}
	
	if (encontrado ==  1){
		printf("Valor encontrado na posicao: %d" \n);
	}
	else {
		printf("Valor nao encontrado no vetor." \n);
	}
	
	}
	
	return 0;
}
