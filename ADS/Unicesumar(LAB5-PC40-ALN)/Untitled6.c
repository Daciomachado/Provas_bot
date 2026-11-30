// Guilherme Trepack Teixeira , RA: 260063214-2 , ADS2SNA


#include <stdio.h>
#include <math.h>

#define N 30

int main() {
    double dados[N], media = 0.0, desvio = 0.0;
    int i;

    
    printf("Digite %d numeros:\n", N);
    for (i = 0; i < N; i++) {
        if (scanf("%lf", &dados[i]) != 1) {
            printf("Entrada invalida.\n");
            return 1;
        }
        media += dados[i];
    }

    
    media /= N;

    
    for (i = 0; i < N; i++) {
        desvio += pow(dados[i] - media, 2);
    }
    desvio = sqrt(desvio / N);

    
    printf("\nDistribuicao Normal (x, f(x)):\n");
    for (i = 0; i < N; i++) {
        double x = dados[i];
        double fx = (1.0 / (desvio * sqrt(2 * M_PI))) * exp(-0.5 * pow((x - media) / desvio, 2));
        printf("%.4f\t%.6f\n", x, fx);
    }

    return 0;
}

////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int main() {
    int J, K, L;

    printf("Digite os valores de J, K e L (inteiros): ");
    if (scanf("%d %d %d", &J, &K, &L) != 3) {
        printf("Entrada inválida. Certifique-se de digitar três números inteiros.\n");
        return 1;
    }

   
    if (L == 0) {
        printf("O passo (L) não pode ser zero.\n");
        return 1;
    }

    printf("Contagem:\n");

    
    if (J <= K && L > 0) {
        for (int i = J; i <= K; i += L) {
            printf("%d ", i);
        }
    }
    
    else if (J >= K && L < 0) {
        for (int i = J; i >= K; i += L) {
            printf("%d ", i);
        }
    }
   
    else {
        printf("O passo fornecido não permite atingir o destino.\n");
    }

    printf("\n");
    return 0;
}


