#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

/*ADS2SN-A*/
/*Meu nome: MATHEUS VINICIUS LOUREIRO PINTO | R.A: 26011168-2*/
/*prof lembra dos 1 ponto da AEP (fiquei sem a nota da AEP no primeiro bimestre).*/

void prova1(void){
int J, K, L = 0, i;

printf("Escolha o valor de um valor:");
scanf("%d", &J);
printf("Escolha o valor de um valor:");
scanf("%d", &K);

for(i = J; i <= K; i++){
L++;
printf("\n\033[33m%d\033[0m", i);
}

printf("\n\nPassos dados: \033[33m%d\033[0m", L);
}

void prova2(void){
int Entrada[30];
int i, valor_guardado;

printf("escolha os trinta valores: \n");

for(i = 0; i <= 30; i++){
scanf("%d", &valor_guardado);
}
system ("pause");
}

int main(int argc, char *argv[]) {
int escolha;

	printf("\033[33m1\033[0m - PROVA(\033[33m01\033[0m)\n");	
	printf("\033[33m2\033[0m - PROVA(\033[33m02\033[0m)\n");	

	printf("\nEscolha qual exercicio quer responder: ");
	scanf("%d", &escolha);
	
	switch(escolha){
	
    case 1:
    prova1();
    break;
    
    case 2:
    prova2();
    break;
    
	}
	return 0;
}
