//joao vitor cardoso r.a:260013222
#include <stdio.h>
#include <math.h>

#define LINHAS 12
#define COLUNAS 8
#define TAM_VETOR 100

static void limpar_buffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }//negocio que limpa lixo de memoria
}

static void exercicio_juros_compostos(void) {
    double vi, taxa_pct, taxa;
    int n;
    double montante[LINHAS][COLUNAS] = {0.0};

    printf("\n--- 1. Juros Compostos (Matriz 12x8) ---\n");

    printf("Digite o valor inicial (Vi): ");
    if (scanf("%lf", &vi) != 1 || vi < 0.0) {
        printf("Valor inicial invalido.\n");
        limpar_buffer();
        return;
    }

    printf("Digite o periodo em meses (maior que 1 e menor que 96): ");
    if (scanf("%d", &n) != 1 || n <= 1 || n >= 96) {
        printf("Periodo fora do intervalo permitido.\n");
        limpar_buffer();
        return;
    }

    printf("Digite a taxa de juros mensal (em %%): ");
    if (scanf("%lf", &taxa_pct) != 1 || taxa_pct < 0.0) {
        printf("Taxa invalida.\n");
        limpar_buffer();
        return;
    }

    taxa = taxa_pct / 100.0;

    for (int mes = 1; mes <= n; mes++) {
        int idx = mes - 1;
        int linha = idx / COLUNAS;
        int coluna = idx % COLUNAS;

        montante[linha][coluna] = vi * pow(1.0 + taxa, mes);
    }

    printf("\n--- Relatorio de Evolucao Mensal (Montante) ---\n");

    for (int i = 0; i < LINHAS; i++) {
        int linha_tem_dado = 0;

        for (int j = 0; j < COLUNAS; j++) {
            int mes_atual = i * COLUNAS + j + 1;

            if (mes_atual <= n) {
                printf("M%02d: %10.2f  ", mes_atual, montante[i][j]);
                linha_tem_dado = 1;
            }
        }

        if (linha_tem_dado) {
            printf("\n");
        }
    }

    int ult_idx = n - 1;
    double valor_final = montante[ult_idx / COLUNAS][ult_idx % COLUNAS];
    double rendimento_total = valor_final - vi;

    printf("\nValor inicial:      R$ %.2f\n", vi);
    printf("Rendimento total:   R$ %.2f\n", rendimento_total);
    printf("Valor final (%d m): R$ %.2f\n", n, valor_final);
}

static void exercicio_ordenar_vetor(void) {
    double vetor[TAM_VETOR];

    printf("\n--- 2. Ordenacao de Vetor (%d Numeros) ---\n", TAM_VETOR);
    printf("Digite %d numeros:\n", TAM_VETOR);

    for (int i = 0; i < TAM_VETOR; i++) {
        printf("Elemento [%d]: ", i);

        if (scanf("%lf", &vetor[i]) != 1) {
            printf("Entrada invalida.\n");
            limpar_buffer();
            return;
        }
    }

    for (int i = 0; i < TAM_VETOR - 1; i++) {
        int trocou = 0;

        for (int j = 0; j < TAM_VETOR - 1 - i; j++) {
            if (vetor[j] > vetor[j + 1]) {
                double temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
                trocou = 1;
            }
        }

        if (!trocou) {
            break;
        }
    }

    printf("\n--- Vetor em Ordem Crescente ---\n");

    for (int i = 0; i < TAM_VETOR; i++) {
        printf("%.2f ", vetor[i]);

        if ((i + 1) % 10 == 0) {
            printf("\n");
        }
    }
}

static void exercicio_soma_quadrados(void) {
    int n;
    double valor, soma_quadrados = 0.0;

    printf("\n--- 3. Soma dos Quadrados de N Valores ---\n");
    printf("Quantos valores deseja informar (N)? ");

    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Quantidade invalida. Informe um inteiro positivo.\n");
        limpar_buffer();
        return;
    }

    for (int i = 1; i <= n; i++) {
        printf("Digite o %do valor: ", i);

        if (scanf("%lf", &valor) != 1) {
            printf("Valor invalido.\n");
            limpar_buffer();
            return;
        }

        soma_quadrados += valor * valor;
    }

    printf("\nSoma dos quadrados dos %d valores: %.4f\n",
           n, soma_quadrados);
}

int main(void) {
    int opcao;

    do {
        printf("\n==============================\n");
        printf("       MENU DE EXERCICIOS     \n");
        printf("==============================\n");
        printf("1 - Juros compostos\n");
        printf("2 - Ordenar vetor\n");
        printf("3 - Soma dos quadrados\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");

        if (scanf("%d", &opcao) != 1) {
            printf("Opcao invalida.\n");
            limpar_buffer();
            opcao = -1;
            continue;
        }

        switch (opcao) {
            case 1:
                exercicio_juros_compostos();
                break;

            case 2:
                exercicio_ordenar_vetor();
                break;

            case 3:
                exercicio_soma_quadrados();
                break;

            case 0:
                printf("encerrando...\n");
                break;

            default:
                printf("opcao nao existe\n");
                break;
        }

    } while (opcao != 0);

    return 0;
}
