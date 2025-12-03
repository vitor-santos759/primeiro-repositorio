#include <stdlib.h>
#include <stdio.h>

int triangulo(float a, float b, float c){
	if (a < b+c && b < a+c && c < a+b);
		return 1;
	return 0;
}
int main(){
	float a, b, c;
	printf("Digite 3 valores: \n");
	scanf("%f %f %f", &a, &b, &c);
	if(triangulo(a, b, c))
	       printf("Os valores formam um triangulo\n");
       else
          printf("Os valores nao formam um triangulo\n");
        return 0;
}	
