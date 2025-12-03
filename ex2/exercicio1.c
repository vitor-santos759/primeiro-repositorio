#include <stdlib.h>
#include <stdio.h>

void main(){ 

	int num1;
	int num2;
	int num3;
	printf("Digite um numero:\n");
	scanf("%d", &num1);
	
	printf("Digite outro numero: \n");
	scanf("%d", &num2);

	printf("Digite mais um numero: \n");
	scanf("%d", &num3);

	if(num1 >=num2 && num3){
		printf("O maior numero e: %d\n", num1);
	} else if(num2 >= num1 && num2 >= num3){
		printf("O maior numero e: %d\n", num2);
	} else{
		printf("O maior numero e: %d\n");
	}
}



