#include <stdio.h>
#include <stdlib.h>

//Carlos Henrique Penso Montemezzo

int main(int argc, char *argv[]) {
	int i, n, fat;
	
	printf ("Digite o número: ");
	scanf ("%d", &n);
	
	for (i=n-1; i>=1; i--)
	{
		printf ("%d X %d\n",n ,i);
		fat =n*i;
	}
	return 0;
}
