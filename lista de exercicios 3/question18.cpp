#include<stdio.h>
#include<string.h>//para usar a funcao strcmp
int main(){
    char palavra1[20], palavra2[20];
    int i, iguais = 1;

    printf("Digite a primeira palavra (maximo 19 caracteres): ");
    scanf("%s", palavra1);
    printf("Digite a segunda palavra (maximo 19 caracteres): ");
    scanf("%s", palavra2);

    //verificando se as palavras sao iguais
    if(strcmp(palavra1, palavra2) != 0){
        printf("As palavras sao diferentes.\n");
    }else{
        printf("As palavras sao iguais.\n");
    }
        
    
    return 0;
}
//o strcmp serve para comparar strings, se forrem iguais retorna 0, senao retorna um valor diferente