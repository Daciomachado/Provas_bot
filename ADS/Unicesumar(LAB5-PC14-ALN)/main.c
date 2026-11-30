#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
/* PROFESSOR, SOU VITOR, RA 26002893-2, ADS2SNA NO PRIMEIRO SEMESTRE O SENHOR NÃO LANÇOU A NOTA DA AEP DEVIDO AO ATRASO DA CORREÇÃO E A NOTA DA INTEGRADA QUE ESTAVA ERRADA. PEÇO PORFAVOR, PARA QUE O SENHOR FAÇA A A NOTA, OBRIGADO!*/

int main(int argc, char *argv[]) {
	int J, K, L = 0, i;
	
	printf("Escreva o valor de J: ");
	scanf("%d", &J);

	printf("Escreva o valor de K: ");
	scanf("%d",&K);
	
	for (i = J; i <= K; i++) {
 	L++;
 	
 	printf("\n%d", i);
 	} 
 	
 	printf("passa dados %d:", L);
	

	
	return 0;
}
