#include <stdio.h>
#include <stdlib.h>

/* 	ALUNO: Vitor Sakamoto
	R.A.: 26001770-2
*/

int main(int argc, char *argv[]) {	

		int num [30];
		int mediana1, mediana2;
		int i;

		printf ("Escreva 30 numeros para descobrir a mediana: \n");
		
		for (i = 0; i < 30; i++){						
			scanf("%d\n",num);
		}
		
			mediana1 = num[13];
			mediana2 = num[14];
	
		
			printf ("\nA mediana dos 30 numeros e: %d e %d", mediana1, mediana2);
	return 0;
}
