#include <stdio.h>
#include <stdlib.h>

/* Nome: Leticia Rego de Souza     RA: 26000282-2*/

int main(int argc, char *argv[]) {
	int opcao;

	printf ("Escolha uma opcao: \n");
	printf ("\nAtividade 1");
	printf ("\nAtividade 2 \n");
	printf ("Atividade 3 \n");
	
	printf ("Digite a opcao:");
	scanf("%d", &opcao);

	switch (opcao){
	  case 1: {
	  int n, i, fatorial = 1;
	  
        printf ("Digite um valor: \n");
	    scanf ("%d", &n);

	for (i = 1; i <= n; i++){
		fatorial = fatorial * i;
	}
        printf ("O fatorial desse valor: %d\n", fatorial);
	
	  break;
        }
	
	  case 2:{
	   int num, i, j;
	
	for (i = 1; i <= 100; i++){
	   printf ("Digite um valor positivo:\n");
	   scanf ("%d", &num);
	   printf ("Divisores de %d\n: ", num);
	}

	for (j = 1; i <= num;j++){
	  if (num % j == 0){
		printf ("%d", j);
	   }
         }
            printf ("\n");

	break;
	}
	
	  case 3:{
	  int notas [5] = {50, 20, 10, 5, 1};
	  int quantidade, valor, i;
		
	    printf ("Digite o valor do saque:");
	    scanf ("%d", &valor);
	    
	    for (i = 0; i < 5; i++){
	    	quantidade = valor / notas [i];
	    	valor = valor % notas [i];
	    	printf ("%d nota(s) de %d \n", quantidade, notas [i]);
	    }

	break;
	}
	default:{
		printf ("Opcao inválida!");
		break;
}
	
	return 0;
}
}
