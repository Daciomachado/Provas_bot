//Vinícius dos Santos Fuzinatto RA - 26006172-2

#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>

void exec1() {
	printf("\nExercício 1: Juros compostos são a base da economia. Construa um programa que leia um valor inicial (Vi), ");
	printf("o período aplicado (N, com N > 1 e N < 96) e a taxa de juros (i). ");
	printf("Armazene em uma matriz de 12 por 8 o rendimento mensal desse investimento e, ");
	printf("depois, mostre na tela um relatório com os respectivos valores e o valor final do investimento. \n");
		
		int n, i_m, j;
		float Vi, Vf, i, r_mensal[12] [8];
		
		printf("\nInforme o valor inicial: ");
		scanf("%f", &Vi);
		printf("Informe o período aplicado: ");
		scanf("%d", &n);
		printf("Informe a taxa de juros: ");
		scanf("%f", &i);
		
		if(n <= 1 || n >= 96){
			printf("\nIntervalo inválido do período aplicado! \n");
			printf("Exercício encerrado! \n");
		}
		else {
			for(i_m = 0; i_m < 12; i_m++) {
				for(j = 0; j < 8; j++) {
					r_mensal[i_m] [j] += Vi * i * n;
					printf("|%.2f", r_mensal[i_m] [j]);
				}
				printf("| \n");
			}
		}
}
void exec2() {
	printf("\nEscreva um programa que receba um vetor de 100 números, ordene e mostre esse vetor em ordem crescente. \n");
	
	int vet[5], i, j, menor;
	
	printf("\n");
	
	for(i = 0; i < 5; i++) {
		printf("Digite o número: ");
		scanf("%d", &vet[i]);
	}
	
	for(i = 0; i < 4; i++) {
		for(j = i + 1; j < 5; j++) {
			if(vet[i] > vet[j]) menor = vet[j];
			else menor = vet[i];
		}
		printf("\nValor %d: %d", i + 1, vet[i]);
	}
	
}
void exec3() {
	printf("\nExercício 3: Elabore um progrma que permita a entrada de N valores, e mostre a soma dos seus quadrados. \n");
		
		int n, soma = 0, i;
		
		printf("\nInforme quantos valores o programa receberá: ");
		scanf("%d", &n);
		
		int valor[n];
		
		printf("\n");
		
		for(i = 0; i < n; i++) {
			printf("Digite um valor: ");
			scanf("%d", &valor[i]);
			soma += pow(valor[i], 2);
		}
		
		printf("\nSOMA = %d", soma);
}

int main() {
	setlocale(LC_ALL, "Portuguese");
	
	int op;
	
	do {
		printf("\n\nLegenda dos exercícios! \n");
		printf("1 - Juros compostos \n");
		printf("2 - Vetor em ordem crescente\n");
		printf("3 - Soma dos quadrados \n");
		printf("0 - Sair \n");
		
		printf("\nEscolha a opção(1|2|3): ");
		scanf("%d", &op);
		
		switch(op) {
			case 1:
				exec1();
				break;
			case 2:
				exec2();
				break;
			case 3:
				exec3();
				break;
			case 0:
				printf("\nPrograma finalizado!");
				break;
			default:
				printf("\nOpção inválida! Tente novamente!");
				break;	
		}	
	} while(op != 0);
	
	return 0;
}
