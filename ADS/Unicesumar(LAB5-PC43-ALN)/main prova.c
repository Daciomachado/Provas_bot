#include <stdio.h>
#include <stdlib.h>
//Giovanna Camilo da Silva ADS 2 semestre noturno turma A

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	//Elabore um programa que receba três valores (J, K, L), e exiba a contagem de J até K com passo dado por L
	
	char j,k,l;
	int contagem;
	int i;
	
		printf("Insira o valor de j:  ");
		scanf("%c", &j);
		printf("\nInsira o valor de k:  ");
		scanf("%c", &k);
		printf("\nInsira o valor de l:  ");
		scanf("%c", &l);
		
		for(i=0; i<=k;i++){
		contagem = j + i+2;			
		}
		
		
		
		
		
	//Elabora um programa que recebe o usuário 30 numeros em um vetor e apresenta a distribuição normal dos dados deste vetor. ordenando os valores mais próximos a mediana no meio do vetor.
	
	int usuario[30];
	
	int maior =0;
	
	
	for (i=0;i<30;i++){
		printf("Insira o valor %d: ",i+1);
		scanf("%d",&usuario[i]);
		
	}
	for(i=0;i<30;i++){
		if(usuario[i] > usuario [i+1]){
			printf("%d,  ",usuario[i]);
		
		
		}
	}

	

	
	
	return 0;
}
