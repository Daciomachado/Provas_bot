#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Patrick Souza de Oliveira

/* Exercicio 1: Juros compostos são a base da economia. Construa um programa que leia um valor inicial (Vi), 
o período aplicado (N, com N > 1 e N < 96) e a taxa de juros (i). 
Armazene em uma matriz de 12 por 8 o rendimento mensal desse investimento e,
depois, mostre na tela um relatório com os respectivos valores e o valor final do investimento. */

void exec1(){
	float valor_inicial, taxa_juros, rendimento_mensal[12][8], valor_final;
	int n, resposta, i, j;
	
	resposta = 0;
	
	printf("Insira o valor inicial , o periodo aplicado e a taxa de juros (x x x): ");
	scanf("%f %d %f", &valor_inicial, &n, &taxa_juros);	
	
	for (i = 0; i < 12; i++){
		for(j = 0; j < 12; i++){
			rendimento_mensal[i][j] = valor_inicial * taxa_juros * n;
			printf("|%d| ", rendimento_mensal[i][j]);
		} 
	}
}

/* Exercicio 2: Escreva um programa que receba um vetor de 100 números, ordene e mostre esse vetor em ordem crescente. */

void exec2(){
	int vetor[100];
	int i, j, aux;
	
	//limpa o vetor
	for (i = 0; i < 100; i++){
		vetor[i] = 0;
	}
	
	//pede para colocar os numeros
	for (i = 0; i < 100; i++){
		printf("\nInsira o valor: ");
		scanf("%d", &vetor[i]);
	}
	printf("\nValores sem ordenar: ");
	for (i = 0; i < 100; i++){
		printf ("%d ", vetor[i]);
	}
	
	//compara para ordenar
	for (i = 0; i < 99; i++){
		for (j = 0; j < 100; j++){
			if (vetor[i] < vetor[j]){
				aux = vetor[j];
				vetor[j] = vetor[i];
				vetor[i] = aux;
			} else {
				
			}
		}
	}
	
	//exibe na tela o vetor ordenado
	printf("\nVetor ordenado: ");
	printf("\n");
	for (i = 0; i < 100; i++){
		printf("%d ", vetor[i]);
	}
}

// Exercicio 3: 3. Elabore um progrma que permita a entrada de N valores, e mostre a soma dos seus quadrados. 
void exec3(){
	
	int n, i, j;
	int soma;

	printf("Quantos valores voce deseja saber a soma dos quadrados?: ");
	scanf("%d", n);
	
	int vetor[n];
	
	for (i = 0; i < n-1; i++){
		for (j = 0; j < n; j++) {
			soma = (vetor[i] * vetor[i]) + (vetor[j] * vetor[j]);
		}
	}
	printf("\nA soma dos quadrados eh = ", soma);	
}

int main(int argc, char *argv[]) {
	
	int menu;
	
	printf("\n\n=====MENU DE EXERCICIOS=====");
	printf("\n[1] Investimento mensal");
	printf("\n[2] Ordenacao de vetor");
	printf("\n[3] Soma dos quadrados");
	printf("\n============================");
	printf("\n\nQual exercicio deseja: ");
	scanf("%d", &menu);
	
	switch(menu){
		
		case 1:
			exec1();
		break;
		
		case 2:
			exec2();
		break;
		
		case 3:
			exec3();
		break;
		
		default:
			printf("Opcao Invalida!");
		break;
	}
	return 0;
}
