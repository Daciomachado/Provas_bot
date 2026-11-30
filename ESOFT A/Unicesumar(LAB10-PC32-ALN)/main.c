#include <stdio.h>
#include <stdlib.h>

//prova, Joao Pedro de Faria Corso RA: 26001857-2 esoft unicesu M-A
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
//EXERCICIO 1-
void exerc1(){
	float vi, taxa, valor;
	float rend[12] [8];
	int n, k, lin, col;
	
	printf("digite o valor inicial:");
	scanf("%f", &vi);
	do{
		printf("periodo em meses:");
		scanf("%d", &n);
	} while(n <= 11 || n >= 96);
	
	printf("taxa de juros mensal:");
	scanf("%f", &taxa);
	taxa = taxa / 100;
	
	for(lin = 0; lin < 12; lin++){
		for(col = 0; col < 8; col++){
			rend[lin][col] = 0;
		}
	}
	
	for(k = 0; k < n; k++){
		lin = k % 12;
		col = k / 12;
		rend[lin][col] = valor * taxa;
		valor = valor + rend[lin][col];
	}
	printf("----------- RELATORIO -----------\n");
	valor = vi;
	for(k = 0;k < n;k++){
		lin = k % 12;
		col = k / 12;
		valor = valor + rend[lin][col];
		printf("mes %2d (ano %d, mes %2d): rendimento R$ %.2f\n", k + 1, col +1, lin + 1, rend[lin][col], valor);
	}
}
//EXERCICIO 2-
void exerc2(){
	float v[100], aux;
	int i, j;
	
	for(i = 0; i < 100; i++){
		printf("digite um numero: ");
		scanf("%f", &v[i]);
	}
	
	for(i = 0; i < 99; i++){
		for(j = 0; j < 99 - i; j++){
			if(v[i] > v[j + 1]){
				aux = v[j];
				v[j]= v[j+1];
				v[j+1] = aux;
			}
		}
	}
	
	printf("\nvetor em ordem crescente:\n");
	for (i = 0; i < 100;i++){
		printf("%.2f\n", v[i]);
	}
}

//EXERCICIO 3
void exerc3(){
	int n, i;
	float x, soma = 0;

	printf("quantos valores? ");
	scanf("%d", &n);
	
	for(i = 0; i < n; i++){
		printf("digite o %do valor: ", i + 1);
		scanf("%f", &x);
		soma = soma + x * x;
	}
	
	printf("soma dos quadrados: %2.f\n", soma);
	
}
int main(int argc, char *argv[]) {
	int opprova;
	printf("digite a questão que deseja resolver:");
	scanf("%d", &opprova);
	switch(opprova){
		case 1:
		exerc1();
		break;
		
		case 2:
		exerc2();
		break;
		
		case 3:
		exerc3();
		break;
	}
}
