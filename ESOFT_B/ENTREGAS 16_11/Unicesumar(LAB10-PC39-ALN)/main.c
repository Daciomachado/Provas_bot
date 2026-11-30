//Carlos Alberto Barros Gonzaga RA:26006706-2
#include <stdio.h>

int main() {

    // EXERCICIO 1 - CALCULAR FATORIAL

    int n, i;
    int fat = 1;

    printf("Digite um numero para calcular o fatorial: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        fat = fat * i;
    }

    printf("O fatorial de %d e: %d\n\n", n, fat);


    // EXERCICIO 2 - DIVISORES DE 100 NUMEROS

    int vet[100];
    int j;

    printf("Digite 100 numeros positivos:\n");

    for(i = 0; i < 100; i++) {
        scanf("%d", &vet[i]);
    }

    for(i = 0; i < 100; i++) {
        printf("\nDivisores de %d: ", vet[i]);

        for(j = 1; j <= vet[i]; j++) {
            if(vet[i] % j == 0) {
                printf("%d ", j);
            }
        }

        printf("\n");
    }


    // EXERCICIO 3 - SAQUE DE NOTAS

    int notas[5] = {50, 20, 10, 5, 1};
    int quantidade[5];
    int saque;
    int qtd;

    printf("\nDigite a quantidade de notas disponiveis no caixa:\n");

    for(i = 0; i < 5; i++) {
        printf("Notas de %d: ", notas[i]);
        scanf("%d", &quantidade[i]);
    }

    printf("\nDigite o valor do saque: ");
    scanf("%d", &saque);

    for(i = 0; i < 5; i++) {

        qtd = saque / notas[i];

        if(qtd > quantidade[i]) {
            qtd = quantidade[i];
        }

        saque = saque - (qtd * notas[i]);

        quantidade[i] = quantidade[i] - qtd;

        printf("%d nota(s) de %d reais\n", qtd, notas[i]);
    }

    if(saque > 0) {
        printf("Nao foi possivel completar o saque. Faltaram %d reais.\n", saque);
    } else {
        printf("Saque realizado com sucesso!\n");
    }

    return 0;
}

