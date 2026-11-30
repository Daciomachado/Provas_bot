#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */


	

/*
///Fatorial
	int numeroFatorial, result,i, aux;
	printf("Digite um numero inteiro para ser fatorado");
	scanf("%d",&numeroFatorial);
	for(i=1;i<numeroFatorial;i++){};

	printf("%d",result);
*/
int main(int argc, char *argv[]) {
/////ler vetor
int vetorNum[10],vetorResult[10],num,i=0,j=0;
printf("Digite 100 numeros inteiros!\n");

    for(i; i<10;i++){
    scanf("%d",&num);
    vetorNum[i]=num;
    	
    	
    printf("Os divisores possiveis do numero %d sao: ",vetorNum[i]);	
	for(j;j<10;j++){
		if(vetorNum[i]%j==0){
			vetorResult[j]=j;
		}
		printf("%d,",vetorResult[j]);




		};
	};
	
	
	
return 0;
}
