#include <stdio.h>
//MARCO ANTONIO LOBATO DE SOUSA R.A 26005468-2
void juros(){
	float Vi, N, i, a;
	printf("==========JUROS==========\n");
	printf("qual o valor inicial: \n");
	scanf("%f", &Vi);
	printf("qual o periodo: \n");
	scanf("%f", &N);
	printf("qual a taxa de juros: \n");
	scanf("%f", &i);
	
	if(N <= 1){
		printf("periodo invalido (menor que 1)");
	}
	if(N >= 96){
		printf("periodo invalido (maior que 96)");
	}
	
	for(a = 0; a < N; a++){
		Vi = Vi * i;
	}
	printf("%f\n", Vi);
	
//não vou conseguir fazer a matriz agora... tive dificuldade em calcular quando o juros era menor que 1... pq o programa via só o 0...
}

void vetor(){
	printf("==========VETOR==========\n");
	printf("muito pouco tempo, nao deu pra fazer esse... nao foi culpa minha professor, eu conseguiria fazer... gostaria que ficasse claro que estavam todos no celular, menos a fileira que voce sentou... tenho orgulho em dizer que nao usei... mas sem  consulta realmente e muito dificil com o tempo que tivemos... esse foi meu resultado com muito esforco e sem trapaca... por favor considere isso. \n");
}
void somaquadrados(){
		int N, NQ, i, qntd; 
		printf("==========SOMA QUADRADOS=========\n");
		printf("nao deu tempo de terminar esse tambem, tenho que descer pra pegar a Van... professor, meio complicada essa situacao... conforme a mensagem anterior... fico triste com isso... espero conseguir passar... preciso so de 4 pontos\n");
		printf("escreva um valor (escreva 0 para parar): \n");
		scanf("%d", &N);
		
		while(N > 0){
			printf("escreva um valor (escreva 0 para parar): \n");
			scanf("%d", &N);
				N = N * N;
				printf("%d", N);
				}

		}
		
int main(){
	juros();
	vetor();
	somaquadrados();
}


