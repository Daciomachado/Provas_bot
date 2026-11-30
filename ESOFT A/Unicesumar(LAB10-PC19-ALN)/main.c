#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {

/*1. Juros compostos são a base da economia. Construa um programa que leia um valor inicial (Vi), 
o período aplicado (N, com N > 1 e N < 96) e a taxa de juros (i). 
Armazene em uma matriz de 12 por 8 o rendimento mensal desse investimento e,
 depois, mostre na tela um relatório com os respectivos valores e o valor final do investimento.*/
	
	
//Escreva um programa que receba um vetor de 100 números, ordene e mostre esse vetor em ordem crescente
int v[100];
int i, j, aux;

printf("Insira os numeros para os vetores: ");

for (i=0;i<100;i++){
	scanf("%d", &v[i]);
	for (j=0;j<100;j++){
	
	if (v[i]<v[i+1]){
		aux= v[i+1];
		v[i+1]= v[i];
		v[i] = aux;
		}
	}
		
}

printf("Os termos em ordem sao: ");
for (i=0;i<100;i++){
	printf("%d", v[i]);
	}



//Elabore um progrma que permita a entrada de N valores, e mostre a soma dos seus quadrados.
int n, el;
int linha[30];
int soma = 0;
printf("\nInsira quantos valores voce quer inserir:  ");
scanf("%d", &n);

printf("\nInsira os valores: ");
for(i=0;i<n;i++){
	scanf("&d", linha[i]);
	soma = soma +linha[i];
}

printf("soma: ");
for(i=0; i<30;i++){
	printf("%d", soma);
}
	
	
printf("Karen Ayumi, ra 260048822");	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
