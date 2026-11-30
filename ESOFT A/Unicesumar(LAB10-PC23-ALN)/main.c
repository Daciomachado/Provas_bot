#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
int verificamaior(int a, int b){
	if (a > b) return a;
	else return b;
}

int main(int argc, char *argv[]) {
setlocale(LC_ALL, "Portuguese");
	//ex1
	int Vi, N, taxa_i, j, k, final;
	int matriz [12][8];
	printf("Valor inicial: ");
	scanf("%d", &Vi);
	
	printf("Perído aplicado (Perído > 1 e Período < 96)");
	scanf("%d", &N);
	
	printf("Digite a taxa de juros: ");
	scanf("%d", taxa_i);
	
	taxa_i /= 100;
	final = Vi * taxa_i * N; // ? 
	
	for (j = 0; j < 12; j++){
		for (k = 0; k < 8; k++){
			scanf("%d", matriz [j][k]);
		}
	}
	
	
	
	
	
	
	
	//ex2
	int vetor[10];
	int i, j2, maior;
	int j3;
	for (i = 0; i < 10; i++){
		printf("Digite o número do vetor: ");
		scanf("%d", &vetor[i]);
	}
	
	printf("Números do vetor ordenados: |");
	maior = vetor[0];
	for (j2 = 10; j2 > 0; j2--){
		
		
		printf(" %d |", vetor[j2]);
	}
	

	
	for (j3 = 0; j3 < 10; j3++){
		printf(" %d |", vetor[j3]);
	}
	
	//ex3
	int n, i2, i3, soma, quadrado;
	int vetor [n];
	
	for (i2 = 0; i2 < n; i2++){
		printf("Digite o valor");
		scanf("%d", &vetor[i2]);
	}
	
	for(i3 = 0; i3 < n; i3++){
		quadrado = vetor [i3] * vetor[i3];
		
	}
	
	return 0;
}
