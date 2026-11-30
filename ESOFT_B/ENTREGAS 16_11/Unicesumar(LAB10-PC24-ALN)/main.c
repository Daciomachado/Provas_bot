#include <stdio.h>
#include <stdlib.h>

/*PROVA. Aluno: Walter Henrique Ferrarin Viana. RA:26001587-2*/
int divisor (int a,int b){
	if ( a%b*a/b == a) return a;
	else return b;
}

int main(int argc, char *argv[]) {
	
/* Exercicio 01: */

printf("====== Exercicio 01 ======");
	int ex1Numero,ex1i=0,ex1fator;
printf("%d",divisor(4,2));
	while (ex1Numero <=0){
		printf("\nEscreva um numero inteiro positivo: ");
		scanf("%d",&ex1Numero);}
	printf("%d! =",ex1Numero);
	for (ex1i=0; ex1i < ex1Numero; ex1i++){
		ex1fator=ex1fator*(ex1Numero-ex1i);
		if (ex1i< ex1Numero-1) printf(" %d x",ex1Numero-ex1i);
		else printf(" %d",ex1Numero-ex1i);
		}
		printf(" = %d",ex1fator);
/* Exercicio 02: */
printf("\n\n====== Exercicio 02 ======");
		int ex2i,ex2j,ex2Numero[3];
		for (ex2i=0;ex2i<3;ex2i++){
		printf("\n escreva o numero %d da lista ",ex2i+1);
		scanf("%d",&ex2Numero[ex2i]);
		}
		printf("lista: ");
		for (ex2i=0;ex2i<3;ex2i++){
			printf("|%d|",ex2Numero[ex2i]);
		}
		for(ex2j=0;ex2j<3;ex2j++){
			printf("\nDivisores de %d :",ex2Numero[ex2j]);
			for (ex2i=1;ex2i<ex2Numero[ex2j];ex2i++){
				if ( divisor(ex2Numero,ex2i)==ex2i){  printf("%d|",ex2i);}
				else printf("");
				
				}		
		}
		

/*Exercicio 3 */
printf("\n\n====== Exercicio 03 ======");
	int ex3Valor;
	printf("\nDigite o valor que deseja sacar: ");
	scanf("%d",&ex3Valor);
	if (ex3Valor%50>=0) {
		printf ("\nNotas de 50: %d",ex3Valor/50);
		ex3Valor = ex3Valor%50;}
	if (ex3Valor%20>=0) {
		printf ("\nNotas de 20: %d",ex3Valor/20);
		ex3Valor = ex3Valor%20;}
	if (ex3Valor%10>=0) {
		printf ("\nNotas de 10: %d",ex3Valor/10);
		ex3Valor = ex3Valor%10;}
	if (ex3Valor%5>=0) {
		printf ("\nNotas de 5: %d",ex3Valor/5);
		ex3Valor = ex3Valor%5;}
	if (ex3Valor%1>=0) {
		printf ("\nMoedas de 1: %d",ex3Valor/1);
		ex3Valor = ex3Valor%1;}
	

	return 0;
}
