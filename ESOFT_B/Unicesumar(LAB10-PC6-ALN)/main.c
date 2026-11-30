#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Pedro Henrique Macedo Guedes - ESOFT-2SMB - RA: 26003001-2

/* QUESTÃO 1 - Escreva um programa que, dado um número N, calcule N! (N fatorial) deste número.
A definição de fatorial indica que: */

int main(){
	int n, i;
	int fatorial;
	int numero, divisores;
	
printf("Escreva o numero que deseja saber o fatorial: ");
scanf("%d", &n);

for(i = 1; i<=n; i++){
	fatorial = fatorial * i;
}

printf("Fatorial: %d", fatorial);


/* QUESTÃO 2 - Faça um algoritmo que leia um vetor contendo 100 números positivos e imprima seus divisores.
Exemplo: os divisores do número 66 são: 1, 2, 3, 6, 11, 22, 33 e 66.*/

int main (){
	int numeros[100];
	int i;
	
	for(i=1; i>0 i++){
		printf("Digite um numero positivo: ");
		scanf("%d", numeros);
	}




/* QUESTÃO 3 - Escreva um algoritmo que receba um valor inteiro e determine o seu saque em notas,
 utilizando os fatores (notas de) 50, 20, 10, 5 e 1, priorizando sempre os maiores valores possíveis. 
As notas devem estar armazenadas em um vetor de notas, contendo a quantidade de notas disponíveis no caixa para saque. 
A cada operação, deve-se atualizar os valores do vetor de notas.
a) Exemplo: O saque de 137 é: 2x50, 1x20, 1x10, 1x5 e 2x1. */





return 0;
}


