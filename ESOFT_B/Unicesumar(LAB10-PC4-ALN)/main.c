//Bruno Naoki Fujikawa RA:26011653-2
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(int argc, char *argv[]) {
	//exercicio 3
	int valor, nota50, nota20,nota10,nota5,nota1;
	printf("\nQual o valor recebido?");
	scanf("%d", &valor);
	valor = valor*100;
	nota50=valor/5000;
	nota20=(valor-(nota50*5000))/2000;
	nota10=(valor-(nota50*5000+nota20*2000))/1000;
	nota5=(valor-(nota50*5000+nota20*2000+nota10*1000))/500;
	nota1=(valor-(nota50*5000+nota20*2000+nota10*1000+nota5*500))/100;
	printf("\nNotas de 50: %d \nNotas de 20: %d \nNotas de 10: %d \nNotas de 5: %d \nNotas De 1: %d",nota50, nota20, nota10, nota5, nota1);
}
