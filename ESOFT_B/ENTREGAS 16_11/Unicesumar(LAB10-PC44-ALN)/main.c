// Aluno: Victor Gabriel Piva R.A:26005282-2
#include <stdio.h>
#include <stdlib.h>
//Escreva um programa que, dado um número N, calcule N! (N fatorial) deste número.


int main(int argc, char *argv[]) {
	int a, i;
	int fatorial;
	 
	printf ("insira o valor de a");
	scanf ("%d", &a);
	
	for (a=0; a >0; a++) scanf ("%d", fatorial) ; 
	fatorial = a * (a-1);
	
	printf ("%d", fatorial);
	
	
	
	
	//Escreva um algoritmo que receba um valor inteiro e determine o seu saque em notas
	int main(int argc, char *argv[]) {
	int notas;
	int valor;
	
	printf ("insira o valor do saque");
	scanf ("%d", &valor);
	
	notas = valor % 50;
	
	printf ("%d", notas);
	
	
	return 0;
}
}
