#include <stdlib.h>
#include <stdio.h>

void main(){
 int idade;

 printf("Digite sua idade: \n");
 scanf("%d",&idade);
  if(idade >=18 && idade <=65){
	  printf("Maior de Idade\n");
  } else {
	  printf("Menor de idade\n");
}
}
