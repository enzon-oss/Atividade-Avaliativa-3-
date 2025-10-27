#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main (){
    int num[50];
    int unicos;
    int i, j;

    srand(time(NULL));
    for(i = 0; i < 50; i++){
        num[i] = rand() % 50 + 1; // Gera numeros aleatorios entre 1 ate 50
    }
    printf("Numeros gerados:\n");
        for(i = 0; i < 50; i++){
            printf("%d ", num[i]);
    }   
    printf("\nNumeros unicos:\n");//mostra e verifica os numeros que nao se repetem
        for(i = 0; i < 50; i++){
            unicos = 1;//assume que o numero e unico
            for(j = 0; j < 50; j++){
                if(num[i] == num[j] && i != j){
                    unicos = 0;
                }
            }
            if(unicos){
                printf("%d ", num[i]);
            }
        }
    return 0;
}
