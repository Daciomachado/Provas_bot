#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	
	//Andre Vinicius Ferreira Dias
	//260015522
	
	/*1. Juros compostos são a base da economia. Construa um programa que leia um valor inicial (Vi), 
o período aplicado (N, com N > 1 e N < 96) e a taxa de juros (i). 
Armazene em uma matriz de 12 por 8 o rendimento mensal desse investimento e,
 depois, mostre na tela um relatório com os respectivos valores e o valor final do investimento.*/
 
 	printf ("\nEXERCICIO 1: \n");
 
 	int valor_inicial;
 	int e; //periodo aplicado
 	float juros;
 	float rendimento;
 	
 	printf ("Insira valor inicial: ");
 	scanf ("%d", &valor_inicial);
 	
 	printf("Insira quantos meses foi aplicado: ");
 	scanf ("%d", &e);
	 
	 juros = 0.02;
	 
	 rendimento = valor_inicial + (juros*e);
	 
	 printf ("\nVALOR FINAL DO INVESTIMENTO:\n ");
	 printf ("O valor final do investimento foi: ", rendimento);
	 
 
	
	//2. Escreva um programa que receba um vetor de 100 números, ordene e mostre esse vetor em ordem crescente.
	
	printf ("\nEXERCICIO 2: \n");
	
	int numeros[100];
	int i;
	
	i = 0;
	while (i<100) {
		printf("%d\n", i);
		i++;
	}
	//3. Elabore um progrma que permita a entrada de N valores, e mostre a soma dos seus quadrados.
	
	printf ("\nEXERCICIO 3: \n");
	
	int n,m,o,p,q;
	int quad0,quad1,quad2,quad3,quad4;
	int soma = 0; 
	
	printf("Digite cinco numeros: ");
	scanf ("%d %d %d %d %d", &n, &m, &o, &p, &q);
	
	quad0 = n * n;
	quad1 = m * m;
	quad2 = o * o;
	quad3 = p * p;
	quad4 = q * q;
	
	printf ("O quadrado dos numeros %d %d %d %d %d sao respectivamente: %d %d %d %d %d\n", n,m,o,p,q, quad0,quad1,quad2,quad3,quad4);
	
	soma = quad0 + quad1 + quad2 + quad3 + quad4;
	
	printf ("A soma dos quadrados e: %d ", soma);
	
	
	
	
	return 0;
}
