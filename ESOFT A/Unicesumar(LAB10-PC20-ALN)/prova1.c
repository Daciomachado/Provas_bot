#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	//exercicio 3 Elabore um programa que permita a entrada de N valores, e mostre a soma dos seus quadrados.
	int n,i1;
	i1=0;
	n=0;
	double quad =0, soma=0;
	printf ("Exercicio: Elabore um programa que permita a entrada de N valores\n");
	printf (" e mostre a soma dos seus quadrados.");
	printf ("\nColoque quantos valores voce gostaria de utilizar: ");
	scanf ("%d", &n);
	int valor [n];
	for (i1=0;i1<n;i1++){
	printf ("\nColoque os valores %d ",i1+1);
	scanf ("%d",&valor[n]);
		
	}
	soma = 0;
	quad = 0;
	quad = (valor [n] * valor [n]);
    soma =  quad + quad;
	printf ("\n A soma dos quadrados de seus valores eh de: %2.lf ",soma);
	//exercicio 2	2. Escreva um programa que receba um vetor de 100 números, ordene e mostre esse vetor em ordem crescente.
		int vetor[100],i,j,proximo;
		
		for (i=0;i<100;i++){
	
	printf ("\nEscreva 100 numeros para ordenar: ");
	scanf ("%d",&vetor[100] );
		}
	while (i<100){
		printf ("O numero eh: %d",vetor[100]);
	}
	//exercicio 1
	int vi,n,i,taxa;
	printf ("Digite o valor inicial: ");
	
	
		 
	
		
		
		
		

	
	

	return 0;
}
