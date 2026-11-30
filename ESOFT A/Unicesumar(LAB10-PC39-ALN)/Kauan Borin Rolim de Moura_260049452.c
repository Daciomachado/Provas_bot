#include <stdio.h>
#include <stdlib.h>

//aluno kauan borin rolim de moura
//ra 260049452

int main(int argc, char *argv[]) {
	//2. Escreva um programa que receba um vetor de 100 números, ordene e mostre esse vetor em ordem crescente.

/*
	int v[100], i, aux;
	
	for(i=0; i<5;i++){
		printf("insira 100 valores %d: ", i);
		scanf("%d", &v[i]);
	}
	
	
	
	for(i=0; i<5; i++){
		aux = ;
		if (v[i] > aux){
		v[i] = aux;

	
	printf("valores em ordem: ", i);
	
	for(i=0; i<5; i++){
	printf("%d ", v[i]);
	}
*/

	//3. Elabore um progrma que permita a entrada de N valores, e mostre a soma dos seus quadrados.

	int n[9], quad[9], soma, i, result;

	
	for(i=0;i<8;i++){
		printf("insira 8 valores %d: ", i+1);
		scanf("%d", &n[i]);
	}
	
	for(i=0; i<8;i++){
		quad[i] = n[i]*n[i];
	}
	
	soma = quad[0] + quad[1] + quad[2] + quad[3] + quad[4] + quad[5] + quad[6] + quad[7];
	
	printf("soma dos seus quadrados é: %d",soma);


	
	return 0;
}
