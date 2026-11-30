/*NOME: João Vitor de Moraes Gongora/ RA: 26003960-2*/
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(int argc, char *argv[]) {
/*Numero Fatorial*/	
	int numero;
	int fatorial;
    int i [numero];
	
	printf("insira um numero: ");
	scanf("%d", numero);
	
	for(i = 0; i < numero; i++){
    fatorial = fatorial * numero[i]; /*Cauculo do numero fatorial*/
	}

	printf("%d", &fatorial);
	
/*Divisores*/
    int num;
    int is [100];
    
    
    
	
	
/*Cedulas*/
	int notas;
	int it [5] {50, 20, 10, 5, 1}; /*as cedulas e seus valores*/
	int saque;
	int valor;
	
	printf("valor que deseja sacar: ");
	scanf("%d", valor)
	
	for(it = 0; it <5; i++){
	  saque = (saque + notas[i]) / valor /*Cauculo para saber quais notas serao usadas */	
	}
	
	printf("%d", &saque)
	
	return 0;
}
