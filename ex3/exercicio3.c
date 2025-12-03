#include <stdlib.h>
#include <stdio.h>

int main(){
	int senha;
	int login;
	
	   printf("Digite seu login: \n");
	   scanf("%d", &login);

	   printf("Digite sua senha: \n");
	   scanf("%d", &senha);

	   if(login == 1234 && senha == 9999){
		   printf("Acesso Permitido\n");
	   } else{
		   printf("Acesso Negado\n");}
}


