#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	/* Arthur Volpato Moreira 26004378-2  ESOFT / 2SMB*/
	
	/* exercicio 1: N fatorial */
	printf("exercicio 1\n");
	int n, i;
	unsigned int fatorial = 1;

	printf("Digite um numero inteiro positivo: ");
	scanf("%d", &n);

	if (n < 0) {
		printf("Nao existe fatorial de numero negativo.\n");
	} else {
		for (i = 1; i <= n; i++) {
			fatorial = fatorial * i;
		}
		printf("%d! = %d\n", n, fatorial);
	}

	/* exercicio 2: divisores dos numeros do vetor */
	printf("exercicio 2\n");
	int vetor[100];
	int d;

	for (i = 0; i < 100; i++) {
		printf("Digite o %do numero positivo: ", i + 1);
		scanf("%d", &vetor[i]);

		while (vetor[i] <= 0) {
			printf("Valor invalido! Digite um numero positivo: ");
			scanf("%d", &vetor[i]);
		}
	}

	printf("\n Resultado dos divisores: \n");
	for (i = 0; i < 100; i++) {
		printf("Os divisores do numero %d sao: ", vetor[i]);
		for (d = 1; d <= vetor[i]; d++) {
			if (vetor[i] % d == 0) {
				printf("%d ", d);
			}
		}
		printf("\n");
	}

	/* exercicio 3: saque em notas */
	printf("\n exercicio 3: saque em notas \n");
	int valores[5] = {50, 20, 10, 5, 1};
	int qtd_notas[5] = {10, 10, 10, 10, 20}; 
	int saque, restante, notas_usadas;
	char continuar = 's';

	while (continuar == 's' || continuar == 'S') {
		printf("\nDigite o valor inteiro para saque: ");
		scanf("%d", &saque);

		if (saque <= 0) {
			printf("Valor de saque invalido.\n");
			continue;
		}

		restante = saque;
		int usadas[5] = {0, 0, 0, 0, 0};

		for (i = 0; i < 5; i++) {
			notas_usadas = restante / valores[i];

			if (notas_usadas > qtd_notas[i]) {
				notas_usadas = qtd_notas[i];
			}

			usadas[i] = notas_usadas;
			restante = restante - (notas_usadas * valores[i]);
		}

		if (restante == 0) {
			printf("O saque de %d e: ", saque);
			for (i = 0; i < 5; i++) {
				if (usadas[i] > 0) {
					printf("%dx%d ", usadas[i], valores[i]);
					qtd_notas[i] = qtd_notas[i] - usadas[i];
				}
			}
			printf("\n");
		} else {
			printf("Saldo de notas insuficiente no caixa para este valor.\n");
		}

		printf("Notas restantes no caixa: ");
		for (i = 0; i < 5; i++) {
			printf("[%d: %d un] ", valores[i], qtd_notas[i]);
		}
		printf("\n");

		printf("\nDeseja realizar outro saque? (s/n): ");
		scanf(" %c", &continuar);
	}

	system("pause");
	return 0;
}

