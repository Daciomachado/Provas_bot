#include <stdio.h>
#include <stdlib.h>
#define MAX 100

//PEDRO AUGUSTO BEDIN / 26001585-2

void Ex01(){
	
	float vi, n, i;
	
	printf("Digite o valor inicial em reais: ");
	scanf("%d", &vi);
	
	printf("Digite o perido que vai ficar aplicado(EM MESES): ");
	scanf("%d", &n);
	
	printf("Digite a taxa de juros: ");
	scanf("%d", &i);
	
}

void Ex02(){
	
	int vetor[100], i, a, b, j;
	
	
	for(i=0; i<MAX; i++){;
		printf("Digite um numero: ");
		scanf("%d", &vetor[i]);		
		}
	
	for(i=0; i<MAX; i++){
		if (vetor[i] < vetor[i+1]){
			printf("%d ", vetor[i]);
		}else {
			("%d ", vetor[i+1]);
		}
    } 
}
	

void Ex03(){

	int n, numero, soma, i;
	
	printf("Digite a quantidade de numeros que deseja inserir");
	scanf("%d", &n);
	
	for(i=0; i<n; i++){
		printf("Digite um numero: ");
		scanf("%d", &numero);
		numero = numero * numero;
		soma = soma + numero;
	}

	printf("A soma total dos quadrados e: %d", soma);

}

int main(int argc, char *argv[]) {
	
	int op;
	
	printf("Digite um exercicio para resolver(1/2/3): ");
	scanf("%d", &op);
	
	if (op == 3){
		Ex03();
	}else if(op == 2){
		Ex02();
	}else if(op == 1){
		Ex01();
	}
	
	
	return 0;
}
