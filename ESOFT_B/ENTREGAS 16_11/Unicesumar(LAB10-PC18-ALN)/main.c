#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/* davi emmanuel - esoft2smB - 26001562-2 */

int main(int argc, char *argv[]) {
    /*questao 1*/                    
   /*	
	int n, i, fatorial;
	
	 printf("insira o numero n para calcular o fatorial  ");
	 scanf("%d", &n);
	 if (n<0) {
	 	printf("nao existe fatorial ");
	 } else {
	 	for (i = 1; i <=n; i++){
	 		fatorial = fatorial * i;
		 }
		 printf("O fatorial de %d é: %lld\n", n, fatorial);
	 } 
	
*/    /* questao 2*/
   /*
   int vetor[100];
   int i, j;
   
   printf("digite 100 numeros positivos: ");
   for(i = 0; i < 100; i++){
   	 printf("numero [%d]:", i + 1);
   	 scanf("%d", &i);
   	 /*validacao de numeros positivos
   	if (vetor[i] <+0){
   		printf("Por favor , digite apenas nuemros positivos!: ");
   		i--;
	   }
   }
    printf("-----lista de divisores-----");
	for(i = 0; i < 100; i++){
		printf("os numeos divisores sao:", vetor[i] );
		for ( j=1; j <= vetor[i]; j++ ){
			if(vetor[i] % j == 0);
			printf("%d", j);
		}
	}	
	printf("\n");
	*/
	
	 /*questao 3 */
	 //vetores de notas disponiveis 
	 int quantDeNotas[5] = { 10, 20, 30, 50, 100};
	 int ValorNotas[5] = {50, 20, 10, 5, 1};
	 int ValorSaque i , qtd;
	 
	printf("digite o valor inteiro que deseja sacar: ");
	scanf("%d" &ValorSaque);
	
	int resto = ValorSaque;
	int usadas[5] ={0};
	
	for(i = 0; i<5; i++){
		if(resto >= ValorNotas[i]){
		 qtd = resto / valor de notas[i]; 	
		}
		
		if (qtd > quantDeNotas[i]){
			qtd = quantDeNotas[i];
		}
		
		usadas[i] = qtd
		resto = resto - (usadas[i] * ValorNotas[i]);
		
		uantDeNotas[i] = uantDeNotas - usadas
	}
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
	
	
}
