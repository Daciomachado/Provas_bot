#include <stdio.h>
#include <stdlib.h>

// Felipe Inacio Martins RA: 26008994-2
/*
 Juros compostos são a base da economia. 
 Construa um programa que leia um valor inicial (Vi), 
o período aplicado (N, com N > 1 e N < 96) e a taxa de juros (i). 
Armazene em uma matriz de 12 por 8 o rendimento mensal desse investimento e,
 depois, mostre na tela um relatório com os respectivos valores e 
 o valor final do investimento.
*/

int main(int argc, char *argv[]) {
	
	int rendMensal[12][8];
	float Vi, Vf;
	int N, I;
	
	// Questao 1) 
	printf("Questao 1: ");
	
	printf("\nInforme o valor inicial: ");
	scanf("%d", &Vi);
	
	printf("\nInforme o periodo aplicado (2 a 95): ");
	scanf("%d", &N);
	while(N <= 1 || N >= 96){
		printf("\nOpa! Periodo invalido!");
		printf("\nDigite um periodo valido: ");
		scanf("%d", &N);
	}
	printf("\nInforme a taxa de juros: ");
	scanf("%d", &I);
	
	
	
	
	
	// Questao 2) 
	
	int vetor[100];
	int i, j, aux;
	
	printf("Questao 2: ");
	for (i = 0; i < 99; i++){
		printf("\nDigite o %d. numero: ", i + 1);
		scanf("%d", &vetor[i]);	
	}
	
	for (i = 0; i < 99; i++){
		for (j = 0; j < 98 - i; j++){
			if (vetor[j] > vetor[j+1]){
				aux = vetor[j];
				vetor[j] = vetor[j+1];
				vetor[j+1] = aux;	
			}
		}
	}
		printf("\nOrdem crescente: ");
		for(i = 0; i < 99; i++){
			printf("%d.. ", vetor[i]);
		}
	
	// Questao 3) 
	
	printf("\nQuestao 3: ");
	int valor[3];
	int totSoma = 0;
	
	
	for(i = 0; i < 3; i++){
		printf("\nDigite o %d. valor: ",i+1);
		scanf("%d", &valor[i]);
	}
	for(i = 0; i < 3; i++){
		valor[i] = valor[i] * valor[i];
		totSoma = totSoma + valor[i];
	}
	printf("Soma dos seus quadrados: %d", totSoma);
	
	
	return 0;
}
