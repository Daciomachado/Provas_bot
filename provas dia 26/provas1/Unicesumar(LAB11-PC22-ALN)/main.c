#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int v[1000], i, j, aux, busca, novo, encontrou = 0;
	
	for(i=0;i<1000;i++){
		printf("Digite o %d valor: ",i+1);
		scanf("%d",&v[i]);
	}
	
	for(i=0;i<1000;i++){
		for(j=0;j<1000;j++){
			if(v[i]<v[j]){
				aux = v[j];
				v[j] = v[i];
				v[i] = aux;
			}
		}
	}
	
	printf("\nLista dos valores: \n\n");
	
	for(i=0;i<1000;i++){
		printf("%d/",v[i]);
	}
	
	printf("\n\nQual valor voce deseja buscar?: ");
	scanf("%d",&busca);
	
	for(i=0;i<1000;i++){
		if(v[i] == busca){
			printf("Digite o novo: ");
			scanf("%d",&novo);
			
			v[i] = novo;
			
			printf("Valor alterado");
			encontrou = 1;
			break;
			
		}
	}
	
	if(encontrou == 0){
		printf("Valor nao encontrado");
	}
	
	if (encontrou == 1){
		
		printf("Vetor atualizado:\n");
	
		for(i=0;i<1000;i++){
			printf("%d/",v[i]);
		}
	}

	
	return 0;
}
