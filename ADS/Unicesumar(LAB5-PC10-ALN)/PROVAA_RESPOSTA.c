//BRENDA CORREA- 26010283-2- ADS 2 SEMESTRE NOITE- (NOTA INTEGRADA ERRADA 1 bim, esta 0,1 mas tirei 1.0)
#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int numeros[30];
	int i, j, aux;
	int mediana;
	
	for (i=0; i<30; i++);{
	printf("digite um numero" i+1);
	scanf("%d", &numeros[i]);}
	
	for (i=0; i<29; i++){
		for (j = i + 1; j<30; j++){
		if (numeros[i] < numeros[j]){
			
			aux = numeros[i];
			numeros[i] = numeros [j];
			numeros[j]= aux;
		}
		}


		mediana = (numeros[15] + numeros [15])/2.0;

	printf("a mediana é %.2f", mediana);

	
	}

	  
	int j;
	int k; 
	int l;
	
	printf("digite o valor inicial: ");
	scanf("%d", &j);

	
	printf("digite o valor inicial: ");
	scanf("%d", &k);
	
	
	printf("digite o valor inicial: ");
	scanf("%d", &l);
	
	for (int i = j; i <= k; i=i+1) {
		printf("%d", i);
	}
	
	return 0;
}


