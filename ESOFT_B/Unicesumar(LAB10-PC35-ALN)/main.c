/*Julen Tartarelli RA: 26003166-2*/

/*fatorial*/
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int i, num, soma;
	
	printf("Digite um numero : ");
		scanf("%d", &num);
	
	for(i = 1; i <= num; i++){
		soma = num * i;
		printf("%d x %d",soma,i);
	}
	return 0;
}


/*exercicio 2*/
/*#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int i,div[100], num[100];
	
	printf("digite um numero : ");
	scanf("%d", &num);
	
	for(i = 1; i <= num; i++){
		printf("divisores: %d" ,div[i]);
	}
	return 0;
}
*/







