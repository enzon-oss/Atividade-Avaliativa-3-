#include<stdio.h>
#include<string.h>//vai percorrer o string

int main(){
    
    char num[100];

        printf("Digite um numero: ");
        scanf("%s",&num);
            //exibindo as coisinhas ai
        printf("o numero digitado foi: %s\n",num);
        printf("a quantidade de digitos foi de: %zu", strlen(num));
        
    return 0;
}