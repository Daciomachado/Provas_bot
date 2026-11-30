#include <stdio.h>
#include <stdlib.h>

/* Prova Dacio 
Nome: Vitor Destro
R.A: 260041692-2
Período: Matutino
Turma: ESOFT-MA-S2
*/

/* OBS: Professor tentei fazer os exercicios, mas não estava conseguindo rodar e debugar no terminal, sempre aparecia o mesmo erro, rodei um Hello World, e nem o printf tinah ido
sendo que as bibliotecas todos estavam certas e inseridas no arquivo. Olhei linha por linha para ver o erro de identação mas não achei nenhum erro em quesão de identação e sintaxe
espero que vc compreeneda minha situação, e infelizmente nao consegui terminar sua prova. 

O erro que tinha te mostrado, era principalmente o loop, não consegui rodar nada nele, tentei definindo o i pelo = 0 dentro do for, como inicializador, tentei definir
o incremento i, fora dela, tbm não foi. No final da contas, me ferrei por causa disso, e nao consegui ver aonde eu estava errando na prova */



int main(int argc, char *argv[]) {
	
//1. Juros compostos são a base da economia. Construa um programa que leia um valor inicial (Vi), 
//o período aplicado (N, com N > 1 e N < 96) e a taxa de juros (i). 
//Armazene em uma matriz de 12 por 8 o rendimento mensal desse investimento e,
// depois, mostre na tela um relatório com os respectivos valores e o valor final do investimento.

	int vi, n, i, mes, j;
	printf("Insira um valor inicial em R$: ");
	scanf("%d", &vi);
	printf("Insira um perido aplicado: ");
	scanf("%d", &n);
	printf("Insira a taxa de juros: ");
	scanf("%d", &i);

	do {	
	if(n <= 1 && n >= 96){
		printf("Insira um periodo aplicado válido!");
	}
	}while(n <= 1 && n >= 96){
		printf("O Periodo em que foi aplicado eh Valido!");
	}
	mes = 12;
	j = 8,
	int rendimento_mensa[mes][j]
	
	
	
	
//	2. Escreva um programa que receba um vetor de 100 números, ordene e mostre esse vetor em ordem crescente.

	int numero = 100;
	vetor[numero];
		
	for(int i = 0; i <= numero; i++){
		scanf("%d", &vetor[i]);
	}
	
	for(int i = 0; i<= numero; i++){
		printf("O Numero" , i + 1, "do vetor eh ->", vetor[i]);
	}

	
	
//3. Elabore um progrma que permita a entrada de N valores, e mostre a soma dos seus quadrados.

	int valores[3];
	
	for(int i = 0; i < 3; i++){
		printf("Insira um valor: ");
		scanf("%d", valores[i]);
	}



	
	return 0;
}
