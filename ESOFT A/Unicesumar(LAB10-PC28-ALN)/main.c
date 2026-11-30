#include <stdio.h>
#include <stdlib.h>

// Aluno: Pedro Henrique Gardin Segantini ; RA: 26008897-2

int main(int argc, char *argv[]) {
	
	// exercicio 1
	int vi, i, n, rend, va, j;
	
	printf("Qual o valor inicial: ");
	scanf("%d", &vi);
	printf("\n");
	printf("Por quanto tempo vai ficar aplicado (menos que 96 meses): ");
	scanf("%d", &n);
	printf("\n");
	printf("Qual a taxa de juros: ");
	scanf("%d", &i);
	printf("\n");
	va = vi * i;
	for (j = 0; j <= 96; j++){
		rend = va * i;
	}
	printf("%d eh o valor final", rend);
	
	// exercicio 2
	
	// complicou...
	

	// exercicio 3
	
	int valor1, valor2, valor3, valor4;
	int x;
	int quad1, quad2, quad3, quad4;
	int total;
	
	scanf("%d", &valor1);
	scanf("%d", &valor2);
	scanf("%d", &valor3);
	scanf("%d", &valor4);
	
	quad1 = valor1 * valor1;
	quad2 = valor2 * valor2;
	quad3 = valor3 * valor3;
	quad4 = valor4 * valor4;
	
	total = quad1 + quad2 + quad3 + quad4;
	printf("%d", total);
	
	return 0;
}
