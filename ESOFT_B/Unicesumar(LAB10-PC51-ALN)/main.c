//JOÃO PEDRO PERES PORTELA GARCIA - RA: 26006727-2

#include <stdio.h>
#include <stdlib.h>



int main(int argc, char *argv[]) {
	
	int i,n,fat = 1,v[100],j,k;
	int valores[5] = {50,20,10,5,1};
	int notas[5] = {10, 10, 10,10,10};
	int saque , quantidade,restante;
	
	printf("=== PROVA ===\n");
	
	//EX 1
	printf("\n===Exercicio 1 === \n\n");
	printf("Escreva um Numero(N) para fazer o fatorial : ");
		scanf("%d",&n);
		
	if(n < 0){
		printf("Nao existe fatorial negativo\n");
	}	
	else{

		for(i = 1; i <=n;i++){
		fat = fat * i;
	}		
	printf("%d! = ", n);
	for(i = n;i >=1;i--){
		printf("%d",i);
		if(i > 1){
			printf(" x ");
		}
	}
			printf(" = %d\n",fat);
	}
	
	//EX 2
	printf(" \n=== Exercicio 2 ===\n");
	
	for(k = 0; k < 100;k++){
		printf("Digite o %d numero: ", k + 1 );
		scanf("%d",&v[k]);
}
	for(k = 0; k <100;k++){
		printf("\nDivisores de %d : ",  v[k]);
	for(j = 1; j <=v[k];j++){
		if(v[k] % j == 0){
			printf("%d",j);
		}
	}
	}
		
		
	//EX 3	
	printf("\n=== Exercicio 3 === ");
	
	printf("\n\n Digite o valor do saque:");
	scanf("%d",&saque);		
	
	restante = saque;
	
	if(saque <= 0){
	printf("Valor invalido\n");	
	}		
	else{
		for(i = 0; i < 5; i++){
			quantidade = restante/valores[i];
			
			if(quantidade > notas[i]){
				quantidade = notas[i];
			}
			restante = restante - quantidade * valores[i];
			notas[i] = notas[i] - quantidade;
			
			printf("\nNotas de %d: %d",valores[i] ,quantidade);
		}
	
	if(restante > 0){
		printf("\nNao foi possivel completar o saque.");
	}
	else{
		printf("\nSaque realizado!");
	}
		
	}
			
	return 0;
}
