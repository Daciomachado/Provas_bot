/* 
	======================
		PROVA PRÁTICA
	======================
	Felipe R. Bellanda 
	RA: 26002801-2
	Turma: ESOFT-2SMB
*/

#include <stdio.h>
#include <stdlib.h>

/* EX1: Cálculo de numero fatorial (N!) */
void ex1() {
	int n, i, resultado = 0;
	
	printf("Digite um numero: ");
	scanf("%d", &n);
	
	for(i=n; i>1; i--){
		n = n*(n-1);
		resultado = resultado + n;
		printf("%d * ", i);
	}
	printf("Resultado: %d\n", resultado);
}

void ex2() {
	int numeros[100], i, j;
	
	for(i=1; i<=100; i++){
		numeros[i] = i;	
	}
	for(i=100; i>0; i--){
		printf("\nDivisores de %d: ", numeros[i]);
		for(j=100; j>0; j--){
			if(numeros[i] % numeros[j] == 0){
				printf("%d, ", numeros[j]);
			}
		}
	}	
}

void ex3() {
	int notas[50], i, entrada, resultado;
	int qtdeNotas50 = 0, qtdeNotas20 = 0, qtdeNotas10 = 0, qtdeNotas5 = 0, qtdeNotas1 = 0;
	
	printf("Digite o valor que deseja sacar: ");
	scanf("%d", &entrada);
	
	resultado = entrada;
	
	while(resultado > 20){
		qtdeNotas50 = resultado / 50;
		resultado = resultado - 50;	
	}
	
	while(resultado > 20) {
		qtdeNotas20 = resultado / 20;
		resultado = resultado - 20;
	}
	
	while(resultado > 10 && resultado < 20) {
		qtdeNotas10 = resultado / 10;
		resultado = resultado - 10;
	}
	while(resultado > 5 && resultado < 10) {
		qtdeNotas5 = resultado / 5;
		resultado = resultado - 5;
	}
	while(resultado > 1 && resultado < 5) {
		qtdeNotas1 = resultado / 1;
		resultado = resultado - 1;
	}
	
	printf("Notas 50: %d\n", qtdeNotas50);
	printf("Notas 20: %d\n", qtdeNotas20);
	printf("Notas 10: %d\n", qtdeNotas10);
	printf("Notas 5: %d\n", qtdeNotas5);
	printf("Notas 1: %d\n", qtdeNotas1);
}

int main(int argc, char *argv[]) {
	int opcao;
	
	printf("Escolha um exercicio de 1 a 3: ");
	scanf("%d", &opcao);
	
	while(opcao != 0){
		if(opcao == 1){
			ex1();
		} else if(opcao == 2){
			ex2();
			break;
		} else if(opcao == 3){
			ex3();
		} else if(opcao == 0){
			break;
		} else {
			printf("Opcao invalida!");
			break;	
		}
	}
	return 0;
}
