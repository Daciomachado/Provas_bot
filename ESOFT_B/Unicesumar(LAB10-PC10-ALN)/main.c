//Nome:Nicolas Leonardo Lopes Ernandes
//Turma: ESOFT-2S-M
//RA:26006948-2

#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[]) {
	
	int opcao;
	
	do{
	printf("Escolha qual exercicio deseja rodar(1-3) ou se deseja sair(4)\n\n");
	scanf("%d", &opcao);
	switch(opcao){
		case 1:
			;
			int ex1numero, fatorial, i , j;
			printf("Insira um numero: \n");
			scanf("%d", &ex1numero);
			
		
			for(fatorial=ex1numero-1; fatorial> 0;fatorial--){
				ex1numero = ex1numero * fatorial;
			 }
			
			printf("Resultado: %d ", ex1numero );
			
			break;
			
		case 2:
			;
			int ex2numero[100];
			int divisor;
			for (i=0; i<100; i++){
				printf("Insira o numero positivo %d\n\n", i+1);
				scanf("%d", &ex2numero[i]);
			}
				for(i=0; i<100; i++){
					printf("divisores de %d sao: \n", ex2numero[i]);
					for(divisor=ex2numero[i]; divisor>0; divisor--){
					
				if (ex2numero[i] % divisor == 0){
				printf("%d, ", divisor);
				
				}
			} printf("\n\n");
		}
		break;
		
		
		case 3:
			;
			int ex3numero;
			int notas[5];
			printf("Insira o valor que deseja sacar");
			scanf("%d", &ex3numero);
						
		case 4:
			;
			printf("Encerrando programa...");
			
		}
	}
	while (opcao!=4);
	
	return 0;
	

}
