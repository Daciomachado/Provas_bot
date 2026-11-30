#include <stdio.h>
#include <stdlib.h>

// Aluna: Júlia Teodoro Meister RA: 26003843-2

int main(int argc, char *argv[]) {
	/*1. Juros compostos são a base da economia. Construa um programa que leia um valor inicial (Vi), 
o período aplicado (N, com N > 1 e N < 96) e a taxa de juros (i). 
Armazene em uma matriz de 12 por 8 o rendimento mensal desse investimento e,
 depois, mostre na tela um relatório com os respectivos valores e o valor final do investimento.*/
 /*
	int vi, n, i, matriz[12][8], vf, j=0;
	printf("Valor inicial: ");
	scanf("%d", &vi);
	do{
		printf("Periodo: ");
		scanf("%d", &n);
		j++;
	}while(j<n);
	printf("Taxa de juros: ");
	scanf("%d", &i);
	*/
	//2. Escreva um programa que receba um vetor de 100 números, ordene e mostre esse vetor em ordem crescente.
	int vet[100], i;
	printf("Exercicio 2\n");
	for(i=0; i<100; i++){
		vet[i]=i+1;
		printf("%d\n", vet[i]);
	}
	//3. Elabore um progrma que permita a entrada de N valores, e mostre a soma dos seus quadrados.
	int k=0, nv;
	printf("Exercicio 3\n");
	printf("Insira quantos valores: ");
	scanf("%d", &nv);
	while(k<nv){
		printf("Insira valores: ");
	    scanf("%d", &k);
	    k++;    
	}
	while(k<nv){
		k=k*2;
		k++;
	}
	printf("O valor e: %d", &k);
	
	
	
	
	
	return 0;
}
