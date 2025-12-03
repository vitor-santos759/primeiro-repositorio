#include <stdlib.h>
#include <stdio.h>

int main(){
	float saldo = 1000, saque;

	while(saldo > 0){
		printf("Saldo atual: %.2f\n", saldo);
		printf("Digite o valor do saque :\n");
		scanf("%f", &saque);

		if(saque == 0);
			break;

		if(saque <= saldo){
			saldo -= saque;
			printf("Saque feito\n");
		} else {
			printf("Saldo não realizado");
		}
	}
	printf("Saldo Realizado\n");

	return 0;
}
