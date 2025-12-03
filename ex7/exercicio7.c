#include <stdlib.h>
#include <stdio.h>

int main(){
	int senha = 0;

	while(senha != 12345){
		printf("Digite sua senha:\n");
		scanf("%d", &senha);
	}
	printf("Sua senha esta correta\n");

	 return 0;
}
