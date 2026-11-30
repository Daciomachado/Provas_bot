#include <stdio.h>
#include <stdlib.h>
//Lucas Masaki Sversuti RA: 26002032-2

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int i,j,k,valor;
	//exercicio 2
	/*for(i=0;i<100;i++){
		printf("Insira o valor:%d\n", valor++);
	}*/
	
	//exercicio3
	while(j<10){
		printf("insira o valor");
		scanf("%d", &j);
	}
	return 0;
}

/*1. Juros compostos são a base da economia. Construa um programa que leia um valor inicial (Vi), 
o período aplicado (N, com N > 1 e N < 96) e a taxa de juros (i). 
Armazene em uma matriz de 12 por 8 o rendimento mensal desse investimento e,
 depois, mostre na tela um relatório com os respectivos valores e o valor final do investimento.

2. Escreva um programa que receba um vetor de 100 números, ordene e mostre esse vetor em ordem crescente.

3. Elabore um progrma que permita a entrada de N valores, e mostre a soma dos seus quadrados.*/
