/*Anne Caroline Moreno Gouvea
RA: 26002536-2*/


#include <stdio.h>
#include <stdlib.h>

	void ex1(){
		/*1. Juros compostos são a base da economia. 
		Construa um programa que leia um valor inicial (Vi), 
		o período aplicado (N, com N > 1 e N < 96) e a taxa de juros (i). 
		Armazene em uma matriz de 12 por 8 o rendimento mensal 
		desse investimento e,depois, mostre na tela um relatório 
		com os respectivos valores e o valor final do investimento.*/
		
		int i, j, periodo, conta=0, soma=0, matriz[12][8], relatorio;
		float juros, vi, vf;
		
		printf("Qual o valor inicial?: ");
		scanf("%f", &vi);
		
		printf("Qual o periodo aplicado?: ");
		scanf("%d", &periodo);
		
		printf("Qual a taxa de juros?: ");
		scanf("%f", &juros);
		
		
		if (periodo >1 && periodo<96){
			periodo++;
		}else{
			printf("Periodo incorreto!");
		}
		for (i=0; i<20; i++){
			soma=vi+juros;
		}
		
		conta=(juros*periodo);
		
		for(i=0; i<12; i++){			
			for(j=0; j<8; j++){
				printf("%d |", matriz[i][j]);
			}
			printf("\n");
		}
	
		vf = conta+vi;
		printf("%d \n %d \n %d \n", conta, matriz[i][j], vf);
	}
	

	void ex2(){
		/*2. Escreva um programa que receba um vetor de 100 números, 
		ordene e mostre esse vetor em ordem crescente. */
		
		int i, vet[100], maior, cresc, dec;
	
		for(i=0; i<100; i++){
		printf("Digite um numero: ");
		scanf("%d", &vet[i]);
		}
		for(i=0; i<100; i++){
		printf("%d |", vet[i]);
		}
	}
	
	
	void ex3(){
		/*3. Elabore um programa que permita a entrada de N valores, 
		e mostre a soma dos seus quadrados.*/
		int i, n[10], soma=0, quadrados;
		
		for(i=0; i<10; i++){
			printf("Digite seus valores: ");
			scanf("%d", &n);
			quadrados+=n[i]*n[i];
		}
		soma +=quadrados;
		printf("A soma desses quadrados e: %d", soma);
	}
	
	
	
	
	
	
int main(){
	int op;
	printf("Exercicios |1|2|3|: ");
	scanf("%d", &op);

	switch(op){
	
		case 1:
			ex1();
			break;
			
		
		case 2: 
			ex2();
			break;
		
		
		case 3:
			ex3();
			break;
	}
		
}

	

