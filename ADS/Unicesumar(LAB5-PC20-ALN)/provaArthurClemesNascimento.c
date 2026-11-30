// Nome: Arthur Clemes Nascimento - RA: 26009960-2 - Turma: ADSIS-N-A

#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

/* Elabore um programa que receba três valores (J, K, L), e exiba a contagem de J até K com passo dado por L

Elabora um programa que recebe o usuário recebe 30 numeros em um vetor e apresenta a distribuição normal dos dados deste vetor.
ordenando os valores mais próximos a mediana no meio do vetor.
Mediana
• O que é: o valor central de um conjunto após ordenar os números do menor para o maior. 
• Quantidade ímpar: é o termo exato do meio. Ex.: em [2, 5, 9], a mediana é 5. 

A distribuição normal (ou distribuição gaussiana) é um modelo contínuo de probabilidade com formato sino simétrico. Simetria e centro: média, mediana e moda coincidem exatamente no pico da curva. Os demais valores são distribuídos ordenadamente do centro às laterais. 

Ex.:
 Entrada  = [42, 10, 78, 49, 95, 26, 54, 18, 63, 37, 82, 5, 51, 30, 70, 46, 90, 14, 58, 34, 74, 44, 86, 22, 60, 48, 66, 40, 56, 52]

Saída =  [5, 10, 14, 18, 22, 26, 30, 34, 37, 40, 42, 44, 46, 48, 49, 51, 52, 54, 56, 58, 60, 63, 66, 70, 74, 78, 82, 86, 90, 95] */

int main(int argc, char *argv[]) {
	
	int j = 0, k = 0, l = 0;
	int i = 0;
	int passo = 0;
	
	printf ("Digite um valor de inicio: ");
	scanf ("%d", &j);
	
	printf ("Digite um valor final: ");
	scanf ("%d", &k);
	
	printf ("Digite o tamanho do passo: ");
	scanf ("%d", &l);
	
	if (l < 0) {
		l = -l;
	}
	
	if (k != ((k - j) / l) * l + j) {
		printf ("Nao e possivel ir de um ponto ao outro com os valores dados");
	} else {
		printf ("%d", j);
		
		passo = j + l;
		
		for (i = 0; i < (k - j) / l; i++) {
			printf ("\n%d", passo);
			passo = passo + l;
			}
	}
	
	/* Segundo exercicio -------------------------------------------------------- */
	
	int valores[30];
	int i = 0;
	
	for (i = 0; i < 30; i++) {
		printf ("\nDigite um valor para a posicao %d: ", i);
		scanf ("\n%d", &valores[i]);
		
		printf ("%d", valores[i]);
	}
	
	i = 0;
	
	while (i < 30) {
		i++;
		if (i > 12 && i < 17) {
			printf ("\n%d", valores[i]);
		} else {
			if (valores[13] > valores[14] && valores[13] > valores[15] && valores[13] > valores[16]) {
				printf ("%d", valores[13]);
			} else if (valores[14] > valores[15] && valores[14] > valores[16]) {
				printf ("%d", valores[14]);
			}else if (valores[15] > valores[16]) {
				printf ("%d", valores[15]);
			} else {
				printf ("%d", valores[16]);
			}
		}
	}
	
	return 0;
}
