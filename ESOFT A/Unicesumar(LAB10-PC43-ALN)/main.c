// Yasser Abdel Nasser Haj Ahmad
// RA: 26001346-2
// ESOFTMA-2SEM

#include <stdio.h>
#include <stdlib.h>

void ex1(){
	/* Juros compostos são a base da economia. Construa um programa que leia um valor inicial (Vi), 
	o período aplicado (N, com N > 1 e N < 96) e a taxa de juros (i). 
	Armazene em uma matriz de 12 por 8 o rendimento mensal desse investimento e,
 	depois, mostre na tela um relatório com os respectivos valores e o valor final do investimento.*/
 	float vi, taxa_juros, ren_men, vf;
 	int n, m[12][8], i, j;
 	
 	printf("Digite o valor inicial: ");
 	scanf("%f", &vi);
 	printf("Digite o periodo aplicado (N > 1 e N < 96): ");
 	scanf("%d", &n);
	printf("Digite a taxa de juros: ");
	scanf("%f", &taxa_juros);
	
	for (i = 0; i < 12; i++){
		for (j = 0; j < 8; j++){
			m[i][j] = vi + (vi * taxa_juros);
		}
	}
	for (i = 0; i < 12; i++){
		for (j = 0; j < 8; j++){
			printf("%d ", m[i][j]);
		}
		printf("\n");
	}
	
	
	vf = vi + (vi * taxa_juros);
	
	printf("Valor final = %f", vf);
	
	
	
	
}
void ex2(){
	//Escreva um programa que receba um vetor de 100 números, ordene e mostre esse vetor em ordem crescente.
	int num[100], aux = 0, i, j;
	
	for(i = 0; i < 100; i++){
		printf("Digite um numero: ");
		scanf("%d", &num[i]);
	}
	for (i = 0; i < 99; i++){
		for (j = 0; j < 99; j++){
			if (num[j] > num[j+1]){
				aux = num[j];
				num[j] = num[j+1];
				num[j+1] = aux;
			}
		}
	}
	printf("Ordem crescente: ");
	for (i = 0; i < 100; i++){
		printf("%d ", num[i]);
	}
}
void ex3(){
	//Elabore um progrma que permita a entrada de N valores, e mostre a soma dos seus quadrados.
	int num[100], quadrados = 0, i;
	
	for (i = 0; i < 100; i++){
		printf("Digite um numero: ");
		scanf("%d", &num[i]);
		quadrados += num[i] * num[i];
	}
	for (i = 0; i < 100; i++){
		printf("%d elevado a 2 = %d\n", num[i], num[i] * num[i]);
	}
	printf("Soma dos quadrados: %d", quadrados);
	
	
}

int main(int argc, char *argv[]) {
	int op;
	
	printf("=== MENU ===\n");
	printf("1. Exercicio 1\n2. Exercicio 2\n3. Exercicio 3\n4. Sair\n");
	printf("Opcao: ");
	scanf("%d", &op);
	
	switch (op){
		case 1:
			ex1();
			break;
		case 2:
			ex2();
			break;
		case 3:
			ex3();
			break;
		default:
			printf("Opcao invalida!");
	}
	
	return 0;
}
