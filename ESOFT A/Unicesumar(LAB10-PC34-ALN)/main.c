#include <stdio.h>
#include <stdlib.h>
/*Felipe de Morais Mayo ESOFT MA
R.A = 26008845-2*/
int main(int argc, char *argv[]) {
/*1)Juros compostos são a base da economia. Construa um programa que leia um valor inicial (Vi), 
o período aplicado (N, com N > 1 e N < 96) e a taxa de juros (i). 
Armazene em uma matriz de 12 por 8 o rendimento mensal desse investimento e,
depois, mostre na tela um relatório com os respectivos valores e o valor final do investimento.*/

/*2) Escreva um programa que receba um vetor de 100 números,
ordene e mostre esse vetor em ordem crescente
	int numeros[10];
	int i, j;
	printf("2) ");
	for(i=0; i<10; i++){
		printf("Insira um numero(%d): ", i+1);
		scanf("%d", &numeros[i]);
		for(i=0; i<100; i++){
			
		}						
	}*/	
/*3)Elabore um progrma que permita a entrada de N valores,
e mostre a soma dos seus quadrados.*/
	int valor, i;
	float quadrado, soma;
	printf("\n3) Quantos numeros deseja inserir: ");
	scanf("%d", &valor);
	soma = 0;
	float num[valor];
	for(i=0; i<valor; i++){
		printf("\nInsira um numero: ");
		scanf("%f", &num[i]);
		quadrado = num[i]*num[i];
		soma = soma + quadrado;
	}
	printf("A soma dos quadrados de todos os %d numeros eh = %.2f", valor, soma);
	
	return 0;
}
