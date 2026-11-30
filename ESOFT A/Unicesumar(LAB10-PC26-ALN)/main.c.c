#include <stdio.h>
#include <stdlib.h>

/* JULIA PETRAFEZA DE OLIVEIRA 26009540-2 */

int main(int argc, char *argv[]) {
	
	/*Juros compostos são a base da economia. Construa um programa que leia um valor inicial (Vi), 
	o período aplicado (N, com N > 1 e N < 96) e a taxa de juros (i). 
	Armazene em uma matriz de 12 por 8 o rendimento mensal desse investimento e,
 	depois, mostre na tela um relatório com os respectivos valores e o valor final do investimento.*/
 
 	float Vi, i, mat[12][8], rendimento, total;
 	int m, n, N, tempo;
 	
 	rendimento = 0.0;
 	total = 0.0;
 	
 	printf("Insira um valor incial: ");
 	scanf("%f", &Vi);
 	
 	printf("\nInsira o periodo aplicado (sendo maior que 1 e menor que 96): ");
 	scanf("%f", &N);
 	
 	printf("\nInsira a taxa de juros: ");
 	scanf("%f", &i);
 	
 	for(m = 0; m < 12; m++){
 		for(n = 0; n < 8; n++){
	
 				mat[m][n] = Vi * i;
 				Vi = Vi * i;
 			
 			
		 }
	 }
 	
 	for(m = 0; m < 12; m++){
 		for(n = 0; n < 8; n++){
 			
			if (mat[m][n] > 0){
 			printf("\nRendimento mensal: %.2f\n", mat[m][n]);
 			total = total + mat[m][n];
 			}
 		
		 }
	 }
	 
	 printf("Rendimento total: %f", total);
 	
	
	//EX 2 Escreva um programa que receba um vetor de 100 números, ordene e mostre esse vetor em ordem crescente.
	
	int vet[100];
	int k, maior;
	
	maior = 0;
	
	for(k = 0; k < 100 ; k++){
		printf("\nInsira um valor: ");
		scanf("%d", &vet[k]);
	}
	
		for(k = 0; k < 100; k++){
			maior = vet[k];
			if(vet[k+1] > maior){
				vet[100-k] = vet[k+1];
			}
		}
	
	for(k = 0; k < 100; k++){
			printf("%d", vet[k]);
		}
		
	//3. Elabore um progrma que permita a entrada de N valores, e mostre a soma dos seus quadrados.
	
	int quantidade, j, numero[n], soma, quadrado;
	
	soma = 0;
	quadrado = 0;
	
	printf("\nInsira qunatos valores voce quer: ");
	scanf("%d", &quantidade);
	
	for(j = 0; j < quantidade; j++){
		printf("Insira um numero: ");
		scanf("%d", &numero[j]);
	}
	
	for(j = 0; j < quantidade; j++){
		quadrado = numero[j] * numero[j];
		soma = soma + quadrado;
	}
	
	printf("Soma: %d", soma);
	
	return 0;
}
