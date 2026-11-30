#include <stdio.h>
#include <stdlib.h>

/* Gustavo Santo Lojor ribeiro
RA: 26006633-2
ESOFT2MA*/

int main(int argc, char *argv[]) {
	//Exercicio 1//
	int rel[12][8];
	float vi;
	float n;
	float i;
	int j,k;
	
	printf("Insira o valor incial: ");
	scanf("%f",&vi);
	printf("\nPeriodo aplicado: ");
	scanf("%f",&n);
	printf("\nTaxa de juros: ");             //vi * i / n
	scanf("%f",&i);
	
	
	if(n > 1 && n<96){
		for(j=0;j<12;j++){
			for(k=0;k<8;k++){
				
				rel[j][k] =  * i;
			}
		}
		
	}else{
		printf("Insira o valor incial: ");
	
	}
	
		//Exercicio 2// 
	int aux;
	int i,j;
	int num[100];
	
	for(i=0; i<100;i++){
		printf("Insira os números: ", i+1);
		scanf("%d",&num[i]);
		
		for(i = 0;i<99;i++){
			for(j =0; j<99 - i; j++){
				if(num[i]>num[j+1]){
					aux = num[j];
					num[j] = num[j+1];
					num[j+1] = aux;	
				}
			}
		}
		for(i = 0; i> 100; i++){
			printf("%d",num[i]);
		}
			
		
		//Exercicio 3//
	int n;
	int i;
	int soma = 0;
	int x;
	
	printf("Digite o numero de valores: ");
	scanf("%d",&n);
	
	for(i = 0; i < n; i++){
		printf("Digite o valor", i+1);
		scanf("%d",&x);
		soma = soma + x * x;
	}
	printf("Soma: %d", soma);
	
	return 0;	
}	
	




