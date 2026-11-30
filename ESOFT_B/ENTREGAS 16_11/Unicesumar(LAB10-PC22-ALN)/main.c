#include <stdio.h>
#include <stdlib.h>

//Matheus Roberto Campos Sanches de Sá//

void fatorial( ){
	int n;
	int i = 0;
	int resultado;
	printf("Digite um numero para ver seu fatorial: ");
	scanf("%d", &n);
	
	for(i = n; i = <1; i--){
	 n--;	
	 resultado = resultado * i;
	 printf("")
	}

	printf("\n Resultado de %d fatorial eh %d", resultado);
	
}
int main(int argc, char *argv[]) {
	int opcao;
	
	printf("Digite a opcao da acao 1 para verificar fatorial de um numero");
	scanf("%d", &opcao);
	
	if (opcao == 1){
		fatorial();
	}
	return 0;
}
