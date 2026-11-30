


//Ana Vitória de Vergennes 26004362-2

#include <stdio.h>
#include <stdlib.h>



int main(int argc, char *argv[]) {
		//exercicio 1
	
	int n, i, fatorial = 1;
	
	printf("Digite um numero: ");
	scanf("%d", &n);
	
	if(n<0 || n>12){
		printf("Numero invalido");
	}
	else{
		for(i = 1; i<= n; i++){
			fatorial = fatorial * i;
		}
		printf("Fatorial: %d", fatorial);
	}

	//-----------------------------------------------------------

	//exercicio 2
	int numero[100];
	int i, j;
	
	for(i = 0; i < 100; i++){
		printf("Digite um numero positivo: ");
		scanf("%d", &numero[i]);
	}
	
	
	for(i=0; i < 100; i++){
	printf("\n Divisores de %d: ", numero[i]);
	
	for(j=1; j<= numero[i]; j++){
		if(numero[i] % j == 0){
			printf("%d ", j);
		}
	}
	
	}

	//-----------------------------------------------------------

	//exercicio 3
	
	int nota[5] = {50, 20, 10, 5, 1};
	int estoque[5];
	int saque[5];
	int valor, restante, i;
	
	for(i= 0; i < 5; i++){
		printf("Quantidade de notas de %d: ", nota[i]);
		scanf("%d", &estoque[i]);
	}
	printf("Digite o valor do saque: ");
	scanf("%d", &valor);
	
	restante = valor;
	
	for(i=0; i<5; i++){
	saque[i] = 0;
	
	while(restante >= nota[i] && saque[i] < estoque[i]){
		restante = restante - nota[i];
		saque[i]++;
		}
	}
	if(restante == 0 && valor > 0){
		
		for(i = 0; i < 5; i++){
			estoque[i] = estoque[i] - saque[i];
			
			if(saque[i] > 0){
				printf("%d notas de %d\n", saque[i], nota[i]);
			}
		}
		
	}else{
		printf("Nao foi possivel realizar o saque.");
	}
	
	//-----------------------------------------------------------
	
	return 0;
}
