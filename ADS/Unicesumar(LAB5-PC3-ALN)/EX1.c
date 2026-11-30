//gabriel vizoni araujo 24077110-2 ADSISN-A
//exercicio 1
#include <stdio.h>

int main(){
	int j,k,l;
	int i;
	printf("Digite Valor 1: ");
	scanf("%d",&j);
	printf("Digite Valor 2 (nao pode ser menor que o primeiro): ");
	scanf("%d",&k);
	printf("Digite Valor 3 (nao pode ser maior que os demais): ");
	scanf("%d",&l);

	while(j < 0 || k < 0 || l < 0 || k < j || l > j || l > k){
		printf("Dados inválidos");
		return 0; 
	}
		
	for(i = j; i <=k; i++){
	i = i + l;
	printf("[%d]\n",i);
	}
	//fiz com 4 variaveis, ajuda nois ai tirei 3 no primeiro bimestre	
}

