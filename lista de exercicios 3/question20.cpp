#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(){
    char palavra[100];
    char inverso[100];

    printf("Digite uma palavra (maximo 99 caracteres): ");
    scanf("%s", palavra);

    int tamanho = strlen(palavra);

    //criando a palavra inversa
    for(int i = 0; i < tamanho; i++){
        inverso[i] = palavra[tamanho - 1 - i];
    }
    inverso[tamanho] = '\0'; //finalizando a string inversa

    //comparando as palavras
    if(strcmp(palavra, inverso) == 0){
        printf("A palavra %s e um palindromo.\n", palavra);
    }else{
        printf("A palavra %s nao e um palindromo.\n", palavra);
    }
    return 0;
}