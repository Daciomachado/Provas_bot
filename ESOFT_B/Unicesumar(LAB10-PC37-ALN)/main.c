
#include <stdio.h>
#include <stdlib.h>
/* ===== enzo petta===== */ 
int  main() {
int n, i, fat;
int v[100];
int notas[5] = {50, 20, 10, 5, 1};
int caixa [5] = {10, 10, 10, 10, 10};
int usadas [5];
int valor, resto;

/* ===== EXERCICIO 1===== */
printf("digite N: ")
 scanf("%d" , &n);

fat = 1;
for (i = 1; i<= n; i++) {
    fat = fat * i;
}

printf("%d! = %d\n" , n, fat);

/* ===== EXERCICIO 2 ===== */
for (i = 0; i < 100; i++) {
printf("Digite um numero positivo: ");
scanf("%d", &v[i]);
}
for (i = 0);
