//Pedro Antônio Rangel, RA: 26007501-2, ADSIS2SNA//
//fiz do jeito que aprendi estudando por conta própria durante a semana, sinceramente não sei se ta certo ou se vc vai considerar//
#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int j, k, l;
	
	printf("digite o J:\n");
	scanf("%d", &j);
    printf("digite o k:\n");
	scanf("%d", &k);
    printf("digite o l:\n");
	scanf("%d", &l);
	
	if(l <= 0) {
		printf("o passo deve ser maior doque zero\n");
		return 0;
	}
	for (int i = j; i <= k; i = l) {
	printf("%d", i);
	}
     
	return 0;
}
