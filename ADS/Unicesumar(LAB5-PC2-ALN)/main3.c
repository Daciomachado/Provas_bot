//Penélope Faryniuk de Sousa, RA-26004706-2, ADS:
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int j,k,l;
	int i;	
	printf("Digite o valor1: ");
	scanf("%d", &j);
	printf("Digite o valor2: ");
	scanf("%d", &k);
	printf("Digite o valor3: ");
	scanf("%d", &l);
	
	while(j < 0 || k > 0 || l < 0 || k < j ||l > k){
		printf("Dados invalidos, ");
		scanf("%d")
	for (i=j; i<=k; i++){
		i = (i+l);
		printf("[%d]\n",i);	
	}
		return 0;
	}
/*
//ex2
int main(int argc, char *argv[]) {
	int valores[30];
	int i;
	
	for(i=0, i<=30 ,i++){
	printf("Valor [%d]: ",i);
	scanf("%d",&valores[i]);
	}
	printf("Saida");
	for(i=0, i<=30, i++){
	printf("[%d]\n", valores[i]);
	}
	return 0;
}

	return 0;
}
*/
