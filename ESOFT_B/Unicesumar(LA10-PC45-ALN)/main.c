/* JOÃO VITOR DE OLIVEIRA DOS SANTOS - 26010865-2*/
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int CalcularFatorial(int n) {
		int i, fatorial = 1;
		
		for (i = 1; i <=n; i++) {
		}
		return fatorial;
	}
	
	int verificarDivisores(int numeros[100]) {
		int i, j;
		
		for (i = 0; i < 100; i++) {
			printf("\nDivisores de %d: ", numeros[i]);
			
			for (j = 1; j <= numeros[i]; j++) {
				if (numeros[i] % j == 0) {
					printf("%d ", j);
				}
			}
			printf("\n");
		}
		return 1;
	}
	
	int realizarSaque (int valor, int notas[5]) {
		int valores[5] = {50, 20, 10, 5, 1};
		int saque[5] = {0, 0, 0, 0, 0};
		int i, restante = valor;
		
		for (i = 0; i < 5; i++) {
			while (restante >= valores[i] && notas[i] > saque[i]) {
				restante = restante - valores[i];
				saque[i]++;
			}
		}
		
		if (restante > 0) {
			printf("\nNao ha notas suficientes para realizar o saque \n");
			return 0;
		}
		
		printf("\nNotas utilizadas no saque\n");
		
		for (i = 0; i < 5; i++) {
			printf("%d notas de r$ %d\n", saque[i], valores[i]);
			notas[i] = notas[i] - saque[i];
		}
		return 1;
	}
	int main() {
		int n, numeros[100];
		int i, valor;
		int notas[5];
		
		printf("EX 1 - FATORIAL\n");
		
		printf("Digite um numero: ");
		scanf("%d", &n);
		
		if (n >= 0 && n <= 12) {
		printf("Fatorial de %d = %d\n",n, calcularFatorial(n));	
		} else {
			printf("Numeros invalido")
		}
		
		printf("EX 2 - DIVISORES\n");
		
		for(i=0; i < 100; i++)
		prinf("Digite o %d numero positivo:", i + 1);
		scanf("%d", numeros[i]);
		
		while (numeros[i] <= 0) {
			printf("Digite um numero negativo")
			scanf("%d", numeros[i])
		}	
	}
	
	verificarDivisores(numeros)
	
	print("")
	return 0;
}

