#include <stdio.h>
#include <stdlib.h>

/* CAIO EDUARDO RA:260022022 */


int main(int argc, char *argv[]) {
	
	int valor[3], i, cont;
	printf("ex 1");
	for(i=0; i < 3; i++){
		printf("informe um valor:");
		scanf("%d", &valor[i]);
	}
	while(valor[0] < valor[1]){
		
		valor[0] = valor[0] + valor[2];
		cont = valor[0];
		if(cont > valor[1]){
		cont - valor[2];		
		}
		else
		printf("%d\n", cont);
		
	}
	
	return 0;
}








