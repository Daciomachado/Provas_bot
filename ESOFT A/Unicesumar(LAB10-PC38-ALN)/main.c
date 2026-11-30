#include <stdio.h>
#include <stdlib.h>

/* Emanuel Lazarin Paião | RA:26000997-2 */

float exercicio1(){
	
	int j;
	float vi;
	float i;
	int n;
	float rendimento [12][8];
	
	
	printf("Valor inicial ");
	   scanf("%d",&vi);
	printf("Periodo de aplicação");
	   scanf("%d", &n);
	printf("Taxa de juros", &i);
	   scanf("%d", &i);
	   
	for (i = 0; )
	
	


}


/* ex2 */
	
#define tam 99
	
int main(void)
{
	
	double v[tam], aux;
	int i, j;
	
	for (i = 0; i < tam; i++);{
	
		printf("Digite o numero %d ", i + 1);
		scanf("%lf", &v[i]);
	}
			for (i = 0; i < tam; i++);{
				for(j = 0; j < tam - 1 - i; j++ ){
				
				if (v[j] > v[j + 1]){ 
					aux = v[j];
					v[j] = v[j + 1];
					v[j + 1] = aux;
					
				}
			}
     }

        printf("Vetor em ordem crescente");
              for(i = 0; i < tam; i++)
              printf("%g ", v[i]);
              
              
              return 0;
              
}



/* ex3 */

int main(void)
{
	int n, i;
	double x, soma = 0;
	
	do {
		printf("Quantidade de Valores");
		scanf("%d," &n);
	} while (n <= 0);
	
	
	for (i = 0; i < n; i++){
		printf("Valor %d:", i + 1);
		scanf("%lf", &x);
		soma += x * x;
	}
    printf("soma dos quadrados: %.2f\n", soma);
     return 0;
}









