//Matheus Augusto Paixão ESOFT 2SM-B RA:26003951-2
#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
//Numero Fatorial

int main() {
	int i, n, resultado;
	resultado = 1;
	
	printf("Digite um numero: ");
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++){
		resultado = resultado * i;
	}
	printf ("Fatorial: %d", resultado);
	return 0;
}


//Algoritimo Divisor

void exercicio2() {
	int v[100];
	int n, j;
	
	for (i = 0; i > 100; i++){
		printf("Digite um numero positivo: ");
		scanf("%d", &v[i]);
		
		for (i = 0; i < 100, i++){
			printf ("\nDivisores de %d: ", v[i]);
			
			
		for(j = 1; j <= v[i]; j++){
			if (v[i] % j == 0) {
				printf ("%d ", j);
			}
		}
		}
	}
	return 0;
}


//Algoritimo valor inteiro
int void exercicio3(){
	int notas[5] = {50, 20, 10, 5 ,1};
	int qtd[5], saque[5];
	int i, valor;
	
	for(i = 0; i <5; i++){
		printf ("Quantidade de notas de %d: ", notas[i]);
		scanf("%d", &qtd[i]);
	}
}
