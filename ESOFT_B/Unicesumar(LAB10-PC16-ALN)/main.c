#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[]) {
//atividade 1
// TAMIRES TEIXEIRA BONIFACIO- RA: 26011370-2  TURMA: ESOFT-M-B

	int n, nfatorial;
	int a,b;
	
	printf("Digite um numero:\n ");
	scanf("%d",&n);
	
	
	nfatorial= a*b;

	printf("O numero fatorial eh:\n", nfatorial);
	scanf("%d", &nfatorial);








	return 0;
}


#include <stdio.h>
#include <stdlib.h>
//atividade 2
// TAMIRES TEIXEIRA BONIFACIO- RA: 26011370-2  TURMA: ESOFT-M-B

int main(int argc, char *argv[]) {
	
	int vet[10], i,j;
	

	for (i=0;i<10;i++){
		do{
			printf("Digite numeros POSITIVOS %d/100:", i);
			scanf("%d", &vet[i]);
			if(vet[i] <= 0){
				printf("INVÁLIDO\n");
			}
			
		}while (vet[i]<=0);
	}
	
	for(j=0;j<10;j++){
		printf("NUMEROS %d:");
		scanf("%d",&vet[i]);
		if(vet[i] % j == 0){
				printf("%d",j);
			}
	}

	
	
	return 0;
}

