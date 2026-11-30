//Joao Artur Prado Martins 26002543-2
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	
	int opc;
	
	do {
		printf("1- Calcular fatorial\n");
		printf("2- Divisores de 100 numeros\n");
		printf("3- Simulacao de saque\n");
		printf("\nEscolha uma opcao: ");
		scanf("%d", &opc);	
		
		if (opc == 1) {
		int n; int fatorial = 1; int i;
		
		printf("Digite um numero: \n");
		scanf("%d", &n);
		
		for(i=1; i<=n; i++) {
			fatorial = fatorial * i;
		}
		printf("Fatorial: %d\n", fatorial);
		}
		
		else if(opc == 2) {
			int numeros [100];
			int i;
			int j;
			
			for(i=0; i<100; i++) {
				printf("Digite um numero positivo: ");
				scanf("%d", numeros[i]);
			}
			for(i=0; i<100; i++) {
				printf("\nDivisores de %d: ", numeros [i]);
				for(j=1; j<= numeros[i]; j++) {
					if (numeros[i] % j == 0) {
						printf("%d", j);
					}
				}
			}
		}
		else if(opc == 3) {
			int notas[5] = {50, 20, 10, 5, 1};
			int quantidades [5];
			int valor;
			int i;
			int usar;
			
			printf("\nDigite a quantidade de notas: \n");
			
			for(i=0; i<5; i++) {
				printf("Notas de %d reais: \n", notas[i]);
				scanf("%d", &quantidades[i]);
			}
			printf("Digite o valor da saque: \n");
			scanf("%d", valor);
			
			for(i=0; i<5; i++) {
				usar = valor / notas[i];
				if (usar > quantidades[i]) {
					usar = quantidades [i];
				}
			}
			printf("%d notas de %d reais\n", usar, notas[i]);
			valor = valor - (usar * notas[i]);	
			if (valor > 0) {
			printf("Nao foi possivel completar o saque\n");
		}
		}	
	}
	while (opc != 0);
	
	return 0;
}
