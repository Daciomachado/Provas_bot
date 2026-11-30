// Ana Gabriela Felipe de Lima, RA:26015862-2, ADS-N Turma A //
#include<stdio.h>
#include<stdlib.h>

int main(int argc, char *argv[]) {
	int J;
	int K = 0;
	int L = J + 2;
	int i = 0; 
	
	printf("Digite os valores: \n");
	scanf("%d, %d", J, K);
	
	for(J = 0; J <= K; J++){
		J + L;
		printf("Contagem: \n");
	}	
	return 0;
}

//exércício 2//
#include<stdio.h>
#include<stdlib.h>

int comp_menor(int a; int b){
	if(a>b)
	 return b;
	else(b>a)
	 return a;
}
int main(){
	int a = 0;
	int b = 0;
	int usuario[30];
	int i;
	 for(i = 0; i < 30; i++){
	 	printf("Digite os valores: \n");
	 	scanf("%d", &usuario[i]);
	 }
	 for(usuario[i] = 0; i < 30; i++){
	 	comp_menor = usuario[i], usuario[i] + 1;
	 	result = usuario[i]; 
	 }
	 printf("Ordem do menor para o maior: \n", comp_menor);
	 scanf("%d", &usuario[i]);
	 
	 return 0;
}
