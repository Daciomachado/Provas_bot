//Vinícius Matheus Ramos Pedrogam RA: 26008543-2 ESOFT 2SB M
#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[]) {
	
	int num, i;
	int fat = 1;
	
	printf("Insira o numero de fatoracao:");
    scanf("%d", &num);
    
    for(i = num; i >= 1; i--){
    	fat = fat * i;
	}
     printf("Fatorial %d", fat);

	return 0;
}
