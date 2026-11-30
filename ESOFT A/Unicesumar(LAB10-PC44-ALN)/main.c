#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Felipe José Laverdi RA: 26000536-2

void ex1();
void ex2();
void ex3();

void ex1(){
	int N, i, j;
	float Vi, juro, Vf, matriz[12][8];
	printf("Qual o valor inicial do investimento?\n");
	scanf("%f", &Vi);
	
	printf("Qual o periodo aplicado?(Entre 2 e 95)\n");
	scanf("%d", &N);
	if(N < 1 || N > 96){
		printf("Digite um valor entre 2 e 95: ");
		scanf("%d", &N);
	}
	
	printf("Qual a taxa de juros?\n");
	scanf("%f", &juro);
	
	for(i=0; i<N;i++){
		for(j=0;j<N;j++){
			matriz[i][j] = Vi; // 1200
			Vf = Vi * juro; // 1200 * juros = X
			Vf += Vi; // soma de X com os 1200 dando o valor final
			Vi = Vf;
			matriz[i+1][j+1] = Vf;
		}
	}
	
	for(i=0; i<12;i++){
		for(j=0;j<8;j++){
			printf(" %.2f |", matriz[i][j]);
		}
		printf("\n");
	}
	Vf = matriz[11][8];
	printf("\nO valor final do investimento eh: %.2f", Vf);
}

void ex2(){
	int vetor[100], i, j, aux, contador=0;
	
	printf("Escreva os 100 numeros do vetor: ");
	for(i=0;i<100;i++){
		scanf("%d", &vetor[i]);
	}
	printf("Mostrando o seu vetor sem ordenacao: ");
	for(i=0;i<100;i++){
		printf(" %d |", vetor[i]);
	}
	
	for(i=0;i<99;i++){
		for(j=0;j<99-i;j++){
			if(vetor[j]>vetor[j+1]){
				aux = vetor[j];
				vetor[j] = vetor[j+1];
				vetor[j+1] = aux;
				contador = 1;
			}
		}
		if(contador == 0){ // para o for rodar apenas uma vez se os numeros ja estiverem em ordem crescente ;)
			break;
		}
	}
	printf("\nMostrando o seu vetor ordenado crescentemente: ");
	for(i=0;i<100;i++){
		printf(" %d |", vetor[i]);
	}
}

void ex3(){
	int n, i, soma=0;
	printf("Escreva a quantidade de numeros que quer: ");
	scanf("%d", &n);
	int vetor[n];
	printf("Digite os valores que quer fazer a conta (%d): ", n);
	for(i=0;i<n;i++){
		scanf("%d", &vetor[i]);
	}
	
	printf("Mostrando o seu vetor: ");
	for(i=0;i<n;i++){
		printf(" %d |", vetor[i]);
	}
	
	for(i=0;i<n;i++){
		soma += pow(vetor[i], 2);
	}
	printf("\nO valor da soma dos numeros do vetor ao quadrado eh: %d", soma);
}

int main(int argc, char *argv[]) {
	int opcao=0;
	
	printf("\nQual exercicio quer resolver?\n1-Juros\n2-Vetor de 100\n3-Soma dos quadrados\n4-Sair\n");
	scanf("%d", &opcao);
	switch(opcao){
		case 1:
			ex1();
		case 2:
			ex2();
		case 3:
			ex3();
		case 4:
			break();
	}
	
	return 0;
}
