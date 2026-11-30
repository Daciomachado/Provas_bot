#include <stdio.h>
#include <stdlib.h>


nome= Dielson M. de Freitas
RA= 26010364-2
TURMA= ADS2SN-A


/*Elabore um programa que receba três valores (J, K, L), e exiba a contagem de J até K com passo dado por L*/

int main(int argc, char *argv[]) {
	
	int j, k, l;
	
	printf("Valor J: ")
	scanf("%d",&j);
	
	printf("Valor k: ")
	scanf("%d",&k);
	
	printf("Valor l: ")
	scanf("%d",&l);
	

		
	return 0;
}



/*Elabora um programa que recebe o usuário 30 e apresenta a distribuição normal dos dados deste vetor.
ordenando os valores mais próximos a mediana no meio do vetor.
Mediana
• O que é: o valor central de um conjunto após ordenar os números do menor para o maior. 
• Quantidade ímpar: é o termo exato do meio. Ex.: em [2, 5, 9], a mediana é 5. 

A distribuição normal (ou distribuição gaussiana) é um modelo contínuo de probabilidade com formato sino simétrico. Simetria e centro: média, mediana e moda coincidem exatamente no pico da curva. Os demais valores são distribuídos ordenadamente do centro às laterais. 

Ex.:
 Entrada  = [42, 10, 78, 49, 95, 26, 54, 18, 63, 37, 82, 5, 51, 30, 70, 46, 90, 14, 58, 34, 74, 44, 86, 22, 60, 48, 66, 40, 56, 52]

Saída =  [5, 10, 14, 18, 22, 26, 30, 34, 37, 40, 42, 44, 46, 48, 49, 51, 52, 54, 56, 58, 60, 63, 66, 70, 74, 78, 82, 86, 90, 95]*/

int main(int argc, char *argv[]) {
	
	int i, maior, menor;
	
	int num [30] = {42, 10, 78, 49, 95, 26, 54, 18, 63, 37, 82, 5, 51, 30, 70, 46, 90, 14, 58, 34, 74, 44, 86, 22, 60, 48, 66, 40, 56, 52};

	
	for ( i=0; i <= 29 ; i++ ){
		
		if (i % 2 ==0){
			printf(" %d ", num[i]);
		}
	
	}

	
		

	
	return 0;
}
