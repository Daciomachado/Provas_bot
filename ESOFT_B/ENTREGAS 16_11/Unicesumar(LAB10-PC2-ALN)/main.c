#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main(int argc, char *argv[]) {
	
/*	

	// ====================== [ Exercício 1 ] ======================
	
	int n, i;
	
	printf("Insira o valor de N: ");
	scanf("%d", &n);
	
	for(i = n - 1; i > 0; i--) {
		
		n = n * i;
		
	}
	
	printf("Resultado Final: %d", n);

*/

	int saque;
	int notas[5] = {1, 5, 10, 20, 50};
	
	printf("Insira o valor que sera sacado: ");
	scanf("%d", &saque);
	
	int calc1 = saque / notas[4];
	int calc2 = saque / notas[3];
	int calc3 = saque / notas[2];
	int calc4 = saque / notas[1];
	int calc5 = saque / notas[0];
	
	printf("\n Notas de 50: %d", calc1);
	printf("\n Notas de 20: %d", calc2);
	printf("\n Notas de 10: %d", calc3);
	printf("\n Notas de 5: %d", calc4);
	printf("\n Notas de 5: %d", calc5);
	
	return 0;
	
	}
