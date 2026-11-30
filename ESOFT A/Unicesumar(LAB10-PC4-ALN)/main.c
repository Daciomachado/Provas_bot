#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int valor[100];
	int i,menor,n,soma;
// 2
/*	for (i=0;i<100;i++){
		scanf("%d",&valor[i]);
	}
	menor=valor[0];
	for (i=0;i<100;i++){
		if(valor[i]<menor){
			menor=valor[i];
		}
	printf("%d",menor);
	}*/


//3
	scanf("%d",&n);
	int n1[n];
	for(i=0;i<n;i++){
		scanf("%d",&n1[i]);
	}
	for(i=0;i<n;i++){
		soma+= n1[i]*n1[i];
	}
	printf("%d",soma);
	return 0;
}
