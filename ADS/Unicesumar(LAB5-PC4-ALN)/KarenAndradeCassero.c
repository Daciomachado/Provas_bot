//Karen Andrade Cassero RA: 26005674-2 ADSIS2N-A

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {

	int J, K, L, i;
	
	printf ("======== Exercio 1 ========\n");
	printf ("Atribua um valor para J: ", J);
	scanf ("%d", &J);
	
	printf ("Atribua um valor para K: ", K);
	scanf ("%d", &K);
	
	printf ("Atribua um valor para L: ", L);
	scanf ("%d", &L);
	
	for (i = L; i < J && i < K; i++); {
		printf ("%d \n", &i);
	}
	
	int numero [30];
	int n;
	
	printf ("======== Exercio 2 ========\n");
	printf ("Insira 30 diferentes numeros: ", numero);
	scanf ("%d", numero);
	
	return 0;
}
