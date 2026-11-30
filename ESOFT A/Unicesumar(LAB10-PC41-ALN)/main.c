#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void exec1() {
	float vi, i, rend[12][8], vFinal;
	int n, l, c;
	
	printf("\n\n===== CALCULADORA DE JUROS COMPOSTOS =====\n");
	
	printf("Insira o valor inicial do investimento: R$");
	scanf("%f", &vi);
		while (vi < 0) {
			printf("\tValor invalido. Insira outro: ");
			scanf("%f", &vi);
		}
	printf("Insira o periodo de aplicacao (em meses, de 1 a 96): ");
	scanf("%d", &n);
		while (n < 1 || n > 96) {
			printf("\tValor invalido. Insira outro: ");
			scanf("%d", &n);
		}
	printf("Insira a taxa de juros (ja dividida por 100): ");
	scanf("%f", &i);
		while (i < 0 || i > 1) {
			printf("\tValor invalido. Insira outro: ");
			scanf("%f", &i);
		}
	
	printf("\n--- RELATORIO ---\n");
	for (l = 0; l < 12; l++) {
		for (c = 0; c < 8; c++) {
			
		}
	}
	
	
	
}

void exec2(){
	int valores[100], i, aux = 0;
	
	printf("\n\n===== ORDENADOR =====\n");
	for (i = 0; i < 100; i++) {
		printf("Insira o %do valor: ", i+1);
		scanf("%d", &valores[i]);
	}
	
	for (i = 1; i < 100; i++) {
		if (valores[i-1] < valores[i]) {
			aux = valores[i-1];
			valores[i-1] = valores[i];
		}
	}
	
	printf("Valores em ordem:\n");
	for (i = 0; i < 100; i++) {
		printf("%d, ", valores[i]);
	}
}

void exec3() {
	int n;
	
	printf("\n\n===== SOMA DOS QUADRADOS =====\n");
	printf("Diga a quantidade de valores a serem inseridos: ");
	scanf("%d", &n);
		while (n < 1) {
			printf("\tValor invalido. Insira outro: ");
			scanf("%d", &n);
		}
	
	int valores[n], i, soma = 0;
	for (i = 0; i < n; i++) {
		printf("Insira o %do valor: ", i+1);
		scanf("%d", &valores[i]);
		soma += pow(valores[i], 2);
	}
	
	printf("\nA soma dos quadrados eh %d", soma);
}

int main(int argc, char *argv[]) {
	printf("Prova de DANIEL SANTOS CONCEICAO 26005497-2\n");
	
	int ex;
	
	printf("Escolha um exercicio: ");
	scanf("%d", &ex);
	while (ex < 1 || ex > 3){
		printf("\tValor invalido. Insira outro: ");
		scanf("%d", &ex);
	}
	
	switch(ex) {
		case 1: 
			exec1();
		break;
		case 2:
			exec2();
		break;
		case 3:
			exec3();
		break;
	}
	return 0;
}
