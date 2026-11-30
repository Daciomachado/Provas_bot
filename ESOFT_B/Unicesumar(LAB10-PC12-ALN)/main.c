#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
/* Davi Jesus de Oliveira */
	int N;
	int i;
	int fatorial = 1;
    
    printf("====== Questao 1 ======");
	printf("\nDigite um numero: ");
	scanf("%d", &N);
	
	for (i = 0; i < N; i++){
		fatorial = fatorial * (N - i);
	}
	printf("\nO fatorial de %d e igual a: %d", N, fatorial);
	
	printf("\n");
	printf("====== Questao 2 ======");

	
	int vetor [100];
	int num;
	int j;
    
    printf("\nDigite um numero de 1 a 100: ");
    scanf("%d", &num);
    
    for (j = 0; j < 100; j++){
    	if (j==num){
    	  for ( j = 0; j < num+1; j++){
    		if(num%1 == 0){
    			  printf("\n%d", j);
			    }
		    }
        }
    }
	return 0;
}
