#include<stdio.h>
#include<string.h>

int main(){
    char palavra[100];
    char letra = 'a';
    int contador = 0;

    printf("Digite uma palavra (maximo 99 caracteres): ");
    scanf("%s", palavra);

    for(int i=0; palavra[i] != '\0'; i++){//"seila[i] != '\0'" significa , vai contar ate o final da string"
        if(palavra[i] == letra){
            contador++;
        }
    }
    printf("A letra a aparece %d vezes na palavra %s.\n", contador, palavra);

    return 0;
}