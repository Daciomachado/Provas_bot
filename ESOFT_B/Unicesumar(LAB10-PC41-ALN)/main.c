
//DANIEL MATUZAWA DOS SANTOS 26009953-2
#include <stdio.h>
#include <stdlib.h>

//exercicio 1 e 2 pois nao consegui fazer o 3
int main(void) {
	int j;
	int n;
	long long f = 1;
	int i;
	
	scanf("%d", &n);
	
	for( i=1; i <=n; i++){
		f = f * i;
	}
	
	printf("%lld\n", f);
	
	

	int v[100];
	
	printf("digite 100 numeros(positivos logico)");
	for(i=0; i< 100; i++){
		scanf("%d", &v[i]);
	}
	
	for(j=1; j <= v[i]; j++){
	
		if(v[i] % j == 0){
			printf("%d", j);
		}
	}
	



	return 0;



}



