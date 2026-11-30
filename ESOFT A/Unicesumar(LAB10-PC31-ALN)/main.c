#include <stdio.h>
#include <stdlib.h>

// ANA CAROLINA BRUNATI (RA: 26005993-2)

int main(int argc, char *argv[]) {

 /*EX1:  Juros compostos são a base da economia. Construa um programa que leia um valor inicial (Vi), 
         o período aplicado (N, com N > 1 e N < 96) e a taxa de juros (i). 
         Armazene em uma matriz de 12 por 8 o rendimento mensal desse investimento e,
         depois, mostre na tela um relatório com os respectivos valores e o valor final do investimento.  */
  
  int  vi, n, i, matriz[12][8], k, j, rendimento=0;
  
  printf ("Insira o valor inicial: ");
  scanf ("%d", &vi);
  n>1 && n<96;
  printf ("Insira o valor aplicado: ");
  scanf ("%d", &n);
  
  for (k=0; k<12; k++){
  	 for (j=0; j<8; j++){
  		printf ("Insira o rendimento mensal desse investimento: ");
  		scanf ("%d", &rendimento);
	  }
  }
  
// EX2: Escreva um programa que receba um vetor de 100 números, ordene e mostre esse vetor em ordem crescente.
   int c, num[100], cresc=0;
   for (c=0; c<100; c++){
   	printf ("Escolha um numero: ");
   	scanf ("%d", &num[c]);
   	}
   cresc = num[c] + 1;

   printf ("A ordem crescente dos numeros: %d", cresc);
   
   
// EX3: Elabore um progrma que permita a entrada de N valores, e mostre a soma dos seus quadrados.
   
    int u, valores[4], soma=0, quad;
    for (u=0; u<4; u++){
    	printf ("Digite um numero: ");
    	scanf ("%d", &valores[u]);
	}
	quad = valores[u] * valores[u];
	soma = (quad + quad);
    printf ("A soma dos seus quadrados eh: %d", &soma);
  

	return 0;
}
