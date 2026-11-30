/*Kaua Marcelino Soares TURMA; ESOFT-B MANHÃ*/
#include <stdio.h>
#define TAM 100
#define TIPOS_NOTAS 5

// QUESTAO 1 - FATORIAL
void exercicio1(void) {
    int n, i;
    unsigned long long fatorial = 1;

    printf("\nDigite um numero de 0 a 20: ");
    if (scanf("%d", &n) != 1) return;

    if (n < 0 || n > 20) {
        printf("Digite um numero entre 0 e 20.\n");
        return;
    }

    for (i = 1; i <= n; i++) {
        fatorial = fatorial * i;
    }

    printf("%d! = %llu\n", n, fatorial);
}

// QUESTAO 2 - VETOR E DIVISORES
void exercicio2(void) {
    int numeros[TAM];
    int i, divisor;

    for (i = 0; i < TAM; i++) {
        do {
            printf("Digite o numero positivo %d de %d: ",
                   i + 1, TAM);

            if (scanf("%d", &numeros[i]) != 1)
                return;

        } while (numeros[i] <= 0);
    }

    for (i = 0; i < TAM; i++) {
        printf("\nDivisores de %d: ", numeros[i]);

        for (divisor = 1; divisor <= numeros[i]; divisor++) {
            if (numeros[i] % divisor == 0) {
                printf("%d ", divisor);
            }
        }
    }

    printf("\n");
}

// QUESTAO 3 - BUSCA DE NOTAS DISPONIVEIS
int encontrarNotas(int pos, int restante,
                   const int valores[],
                   const int estoque[], int usadas[]) {
    int quantidade, maximo;

    if (restante == 0) {
        for (; pos < TIPOS_NOTAS; pos++) {
            usadas[pos] = 0;
        }
        return 1;
    }

    if (pos == TIPOS_NOTAS)
        return 0;

    maximo = restante / valores[pos];

    if (maximo > estoque[pos]) {
        maximo = estoque[pos];
    }

    for (quantidade = maximo; quantidade >= 0; quantidade--) {
        usadas[pos] = quantidade;

        if (encontrarNotas(pos + 1,
                          restante - quantidade * valores[pos],
                          valores, estoque, usadas)) {
            return 1;
        }
    }

    usadas[pos] = 0;
    return 0;
}

// QUESTAO 3 - REALIZAR SAQUE
void exercicio3(int estoque[]) {
    const int valores[TIPOS_NOTAS] = {50, 20, 10, 5, 1};
    int usadas[TIPOS_NOTAS] = {0};
    int saque, i;

    printf("\nDigite o valor do saque: R$ ");
    if (scanf("%d", &saque) != 1)
        return;

    if (saque <= 0) {
        printf("O saque deve ser positivo.\n");
        return;
    }

    if (!encontrarNotas(0, saque, valores, estoque, usadas)) {
        printf("Nao foi possivel realizar esse saque com as notas disponiveis.\n");
        return;
    }

    printf("Saque de R$ %d:\n", saque);

    for (i = 0; i < TIPOS_NOTAS; i++) {
        estoque[i] -= usadas[i];

        if (usadas[i] > 0) {
            printf("%d nota(s) de R$ %d\n",
                   usadas[i], valores[i]);
        }
    }
}

// PROGRAMA PRINCIPAL
int main(void) {
    const int valores[TIPOS_NOTAS] = {50, 20, 10, 5, 1};
    int estoque[TIPOS_NOTAS];
    int i, opcao;

    printf("=== Quantidade inicial de notas no caixa ===\n");

    for (i = 0; i < TIPOS_NOTAS; i++) {
        do {
            printf("Quantidade de notas de R$ %d: ",
                   valores[i]);

            if (scanf("%d", &estoque[i]) != 1)
                return 1;

        } while (estoque[i] < 0);
    }

    do {
        printf("\n========== MENU ==========\n");
        printf("1 - Calcular fatorial\n");
        printf("2 - Mostrar divisores de 100 numeros\n");
        printf("3 - Realizar saque\n");
        printf("0 - Sair\n");
        printf("Escolha: ");

        if (scanf("%d", &opcao) != 1)
            return 1;

        switch (opcao) {
            case 1:
                exercicio1();
                break;

            case 2:
                exercicio2();
                break;

            case 3:
                exercicio3(estoque);
                break;

            case 0:
                printf("Fim do programa.\n");
                break;

            default:
                printf("Opcao invalida.\n");
        }

    } while (opcao != 0);

    return 0;
}

