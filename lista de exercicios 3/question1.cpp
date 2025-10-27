#include<stdio.h>
#include<ctype.h>
#include<string.h>

int main(){

    char palavra[100];
    int vogais = 0, consoantes = 0;
    int i;

    printf("Digite uma palavra:");
    scanf("%s",&palavra);

    //converte para letras minusculas
    for( i = 0; i<strlen(palavra); i++){
        palavra[i]= tolower(palavra[i]);
    }

    //verificando os caracteres
    for( i = 0 ;i<strlen(palavra); i++ ){
        char c = palavra[i];
        //verificando se é mesmo uma letra, so pra ter certeza
        if(isalpha(c)){
            //verifica se é vogal
            if(c=='a' || c=='e' || c=='i' || c=='o' || c== 'u' ){
                vogais++;
            }else{
                    consoantes++;
                }
            }
        }
    printf("\nPalavra:  %s\n",palavra);
    printf("\nQuantidade de vogais: %d\n", vogais);
    printf("\nQuantidade de consoantes: %d\n", consoantes);
    printf("\nQuantidade total de letras: %d\n", vogais + consoantes);
return 0;
}
