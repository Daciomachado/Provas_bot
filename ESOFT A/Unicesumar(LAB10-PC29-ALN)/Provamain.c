#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int opcao;
	int n, r, t, i, j;
	int vetor [100];
	
	do {
		printf("\n===============MENU DE OPCOES===============\n");
		printf("1-Juros Compostos\n");
		printf("2-Vetor de 100 numeros em ordem crescente\n");
		printf("3-N valores e a soma dos seus quadrados\n");
		printf("O-Sair\n");
		printf("Selecione o numero da opcao: \n");
		scanf("%d", &opcao);
		
		switch (opcao) {
			
			case 1:
				printf("Insira o valor inicial: \n");
			    scanf("%d", &n);
			    
			    if (n < 1 || n > 96) {
			    	printf("Valor inicial deve ser maior que 1 e menor que 96! \n");
				}
				
			    printf("Insira a taxa de juros: \n");
				scanf("%d", &r);
				
				printf("Relatorio com os respectivos valores e o valor final do investimento: \n");
				scanf("%d", &t);
				break;
			case 2: 
			    printf("Insira um numero: \n");
			    scanf("%d", &n);
			    
			    printf("Insira a razao: \n");
				scanf("%d", &r);
				
			    if (n < 0 || n > 100) {
			    	printf("Insira um vetor de 100 numeros! \n");
				}
				
				vetor [0] = n;
				
				for (i=0; i<n; i++){
					
					for (j=i; j < i; i++){
					vetor[i] = vetor [i] + r;
				    }
				}
				printf("\n");
				break;
			case 3:
				printf("Insira um numero: \n");
			    scanf("%d", &n);
				
			    if (n < 0 || n > 99) {
			    	printf("Insira um valor entre 0 a 99! \n");
				}
				
				printf("Soma dos seus quadrados: \n");
			    scanf("%d", &n);
				
				vetor [0] = n;
				
				for (i=0; i<n; i++){
					
					for (j=i; j < i; i++){
					vetor[i] = vetor [i] + r;
				    }
				}
				printf("\n");
				break;
			case 0:
				printf("Encerrando o programa...\n");
				break;
			default:
			    printf("Opcao invalida!\n");	
		}
		
    } while (opcao != 0);
	return 0;
}
