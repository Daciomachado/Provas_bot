#include <stdio.h>
#include <stdlib.h>

//Arthur da Silva Mota RA: 26002999-2

int comparacao(int a, int b, int aux){
	if (a>b){
		aux=a;
		b=a;
		b=aux;
	}

}

int main(int argc, char *argv[]) {
	
//1)
	/*int matriz[12][8], Vi, N, taxaju, j, k;
	
	printf("Insira valor inicial: ");
	scanf("%d", &Vi);
	printf("Insira o periodo aplicado: ");
	scanf("%d", &N);
	printf("Insira a taxa de juros:");
	scanf("%d", &taxaju);
	
	matriz[0][0]=Vi;
	
	for(j=1; j<N; j++){
		Vi+=Vi*taxaju;
		matriz[j][8];
	}
	
	for(k=1; k<N; k++){
		Vi+=Vi*taxaju;
		matriz[12][k];
	}
	
	printf("%d", matriz[j][k]=Vi);*/
	

//2)
	int vetorex2[5], l, valores2, aux;
	
	for(l=0; l<5; l++){
		scanf("%d", &valores2);
		
		vetorex2[l]=valores2;
	}
	
	printf("%d", vetorex2[l]=valores2);
	
//3)
	int vetorex3[100], n, i, valores3, soma;
	
	soma=0;
	
	printf("\nQuantos valores será? ");
	scanf("%d", &n);
	
	for(i=0; i<n; i++){
		scanf("%d", &valores3);
		
		valores3=valores3*valores3;
		soma=soma+valores3;
		
		vetorex3[i]=soma;
	}
	
	printf("%d", vetorex3[i]=soma);
	
	return 0;
}

