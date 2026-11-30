#include <stdio.h>
#include <stdlib.h>
// VITOR HUGO FERNANDES LISSONI RA= 26002354-2
float ex1(){
	
	float vi;
	float i;
	int n; // n> 1 e n< 96
	float rendimento [12][8];
	int k , j;	
	int meses;

	printf("Digite o valor inicial= ");
		scanf("%d",&vi);
	printf("Digite o perido da aplicacao (1 < perido < 96)= ");
		scanf("%d",&n);
	printf("Digite a taxa de juros= ");
		scanf("%d",&i);
	
	
	for (j=0;j<n;j++){
		for (k=0;k<8;k++){
			rendimento [j][k] = vi*i;
		}
	}
		
	
		
	
	
	
	
	
}

int ex2(){
	
	int n[100];
	int i;
	int k;
	int j;
	int aux;
	
	for (i=0;i<100;i++){
	
	printf("Digite o %d elemento",i+1);
		scanf("%d",&n[i]);
	}
	aux = 0;
	
	for (k=0;k<100;k++){
		if (n[k] > n[k+1]){
			
			aux = n[k];
			n[k] = n[k+1];
			n[k+1]= aux;
			
		}
		
 		 
		
	}
	printf("Esses numeros em ordem crescente sao= \n");
	
	for (j=0;j<i;j++){
		printf("%d,",n[j]);
	}
		
}

int ex3(){
	
 	int i;
 	int k;
 	int j;
 	int soma;
 	int somat;
	 printf("Digite o numero de elementos a serem somados com seus quadrados= ");
 		scanf("%d",&k);
 	
	 int n[k];
	  
	  for (j=0;j<k;j++){
 	 	printf("Digite o %d elemento",j+1);
 	 		scanf("%d",&n[j]);
	  }
 	
	soma = 0;	
	
 	for (i=0;i<k;i++){
 		
 		soma = soma + n[i]*n[i];
	    
	 }
	 
	 
	 printf("Soma total do quadrados dos numeros = %d", soma);
}

int main(int argc, char *argv[]) {
	
	int op;
	
	printf("1.\n2.\n3.");
	printf("\nEscolha uma opcao a seguir = ");		
		scanf("%d",&op);
	
	switch(op){
		
		case 1:
			ex1();
			break;
		case 2:
			ex2();
			break;
		
		case 3:
			ex3 ();
			break;
	}
	
	
	
	
	return 0;
}
