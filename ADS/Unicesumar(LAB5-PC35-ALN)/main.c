#include <stdio.h>
#include <stdlib.h>

//NICOLAS DE BARROS RIELLO     RA:26001345-2

int main() {
	/*
	int usuario[30];
	int i,user;
	
	i=0;
	for(i=0;i<=29;i++){
		printf("Insira o %d numero\n",i+1);
		scanf("%d",&usuario[i]);
	}
	i=0;
	for(i=0;i<29;i++){
		printf("%d \n",usuario[i]);
		
	}
	i=0;
	maior = usuario[0];
	while (usuario[i] < usuario[i+1]{
		if (usuario[i]>maior){
			maior = usuario[i];
			usuario[i-1] = usuario[i]
		}
		else{
			I++
		}
			
	}

	
	*/
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	int J,K,L,i;
	
	
	printf("Insira o numero J\n");
	scanf("%d",&J);
	
	printf("Insira o numero K\n");
	scanf("%d",&K);
	
	printf("Insira o numero L\n");
	scanf("%d",&L);
	

	i =J;
	if (J<K){
	
	for (i=i;i<K+1;i++){
		printf("%d\n",i);
		i--;
		i = i+L;
		
		if(i > K+2){
			printf("Como passou, o maximo e %d\n",K);
		}
	}
	}
	else{
	
	for (i=i;i>K-1;i++){
		printf("%d\n",i);
		i--;
		i = i-L;
	
		if(i < K-2){
			printf("Como passou, o minimo e %d\n",K);
		}
	
	}
	}
	
	return 0;
}
