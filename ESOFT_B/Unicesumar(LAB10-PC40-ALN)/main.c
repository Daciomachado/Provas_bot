//Kalid Katimi Abdallah - RA: 260135202

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

int main(){
	//exercicio 1

	int n, i, resultado = 1;

	printf("==FATORIAL==\n");
	printf("Digite N\n");
	scanf("%d", &n);

	printf("%d! = ", n);

	for( i = n; i >= 1; i--){
		resultado = resultado * i;
		printf("%d", i);

		if( i > 1){
			printf(" x ");
		}
	}

	if( n == 0){
		printf("1");
	}

	printf(" = %d\n\n", resultado);

	printf("acabou o 1 exercicio\n\n");
	printf("Comeco do 2 exercicio\n\n");

	//exercicio 2
	srand(time(NULL));
	int v[100], d;

	for ( i = 0; i < 100; i++){
		v[i] = rand() % 100 + 1;
	}

	for ( i = 0; i < 100; i++){
		printf("os divisores de %d sao: ", v[i]);
		for( d = 1; d <= v[i]; d++){
			if( v[i] % d == 0){
				printf("%d ", d);
			}
		}
		printf("\n");
	}
	printf("acabou o 2 exercicio\n\n");
	printf("Comeco do 3 exercicio\n\n");

	//exercicio 3
	printf("\n\n");
	int notas[5] = {10,10,10,10,10};
	int saque, valorNota, qtd;

	printf("Digite o valor que deseja sacar: \n");
	scanf("%d", &saque);

	printf("O saque de %d eh: ", saque);

	for ( i = 0; i < 5; i++){
		switch (i){
			case 0: valorNota = 50; break;
			case 1: valorNota = 20; break;
			case 2: valorNota = 10; break;
			case 3: valorNota = 5; break;
			case 4: valorNota = 1; break;
		}

		qtd = saque / valorNota;
		if(qtd > notas[i]){
			qtd = notas[i];
		}

		saque = saque - qtd * valorNota;
		notas[i] = notas[i] - qtd;

		if( qtd > 0){
			printf("%dx%d  ", qtd, valorNota);
		}
	}
	printf("\n");

	if ( saque > 0){
		printf("Caixa sem notas suficientes. Falta %d\n", saque);
	}

	printf("Notas restantes: 50: %d  20: %d  10: %d  5: %d  1: %d\n", notas[0],notas[1],notas[2],notas[3],notas[4]);

	return 0;
}
