//Nicollas Daniel da Veiga Ribeiro RA: 26006093-2 turma: ADS2SNA
// está faltando 0,2 no primeiro bi por conta da integrada

#include <stdio.h>
#include <stdlib.h>


void ex1(){
	int j, k, l;
	int soma;
	
	printf("Digite o valor j: ");
	scanf("%d", &j);
	
	printf("Digite o valor k: ");
	scanf("%d", &k);
	
	printf("Somar de quanto em quanto(l)? ");
	scanf("%d", &l);
	
	soma = (l + l)/ 2;	 
	
	
}

void ex2(){
	
	int num[30];
	int i;
	int maiortemp, maior;
	
	for(i = 1; i <= 30; i++){
		printf("\nDigite os numeros: ");
		scanf("%d", &num);
	}
	
	for(i = 1; i <= 30; i++){
		maiortemp = num[0];
		maior = maiortemp > num[i];
		printf("%d ", num);

	}
		
		
		
	}
	
	


int main(int argc, char *argv[]) {

	ex1();
	ex2();
	
	return 0;
}

