#include<stdio.h>

int main(){
    int num[10];
    int i, j;
    int repetido;


    printf("Digite 10 numeros inteiros: \n");
        for(int i = 0; i < 10; i++){
            printf("Numero %d: ", i + 1);
            scanf("%d", &num[i]);
        }
    printf("\nNumeros digitados:\n");//mostra os numeros que o usuario digitou
        for(i = 0; i < 10; i++){
            printf("%d ", num[i]);
        }
    printf("\nNumeros unicos:\n");//mostra e verifica os numeros que nao se repetem
        for(i=0;i<10;i++){
            repetido=0;
            for(j=0;j<10;j++){
                if(num[i]==num[j]&& i != j){
                    repetido=1;
                }

            }
            if(!repetido){
                printf("%d ", num[i]);
            }
        }
    return 0;
}