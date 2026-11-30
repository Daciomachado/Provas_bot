#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/*Aluno: Pedro Henrique Carmona Pedroni. RA: 26008881-2*/

int main(int argc, char *argv[]) {
	int numero;
	int i;
	int fatorial = 1;
	
	printf("\n===== EXERCICIO 1 =====\n");
	
	printf("\nDigite um numero ");
	scanf("%d", &numero);
	
	for(i = 0; i<numero; i++){
		fatorial = fatorial * (numero - i);
	}
	printf("\nO fatorial de %d e: %d", numero, fatorial);
	
	printf("\n");
	printf("\n===== EXERCICIO 2 =====\n");
	
	int vetor[100];
	int numV;
	
	printf("\nDigite o numero de 1 a 100: ");
	scanf("%d", &numV);
	
	
	printf("\nOs divisores de %d sao: ", numV);
	for(i=0; i<101; i++){
		if (i==numV){
			for(i=1; i<numV+1; i++){
				if(numV%i == 0){
					printf("%d ", i);
				}
			}
		}
	}
	
	printf("\n");
	printf("\n===== EXERCICIO 3 =====\n");
	
	int notas[6] ={0,0,0,0,0};
	int dinheiro;
	
	printf("\nEscreva o valor do saque: ");
	scanf("%d", &dinheiro);
	
	for(i=0; i<dinheiro; i++){
		if (dinheiro%50 == 0){
			dinheiro = dinheiro - 50;
			notas[1]++;
		}
		else{
			if(dinheiro%20 == 0){
				dinheiro = dinheiro-20;
				notas[2]++;
				}
			else{
				if(dinheiro%10 == 0){
					dinheiro = dinheiro - 10;
					notas[3]++;
				}
				else{
					if(dinheiro%5 == 0){
						dinheiro =dinheiro-5;
						notas[4]++;
					}
					else{
						if(dinheiro%1==0){
							dinheiro= dinheiro -1;
							notas[5]++;
						}
					}
				}
			}
		}
		
	}
	printf("\nO saque de %d e: %d notas de 50, %d notas de 20, %d notas de 10, %d notas de 5, %d notas de 1,", dinheiro, notas[1], notas[2], notas[3], notas[4], notas[5]);
	return 0;
}
