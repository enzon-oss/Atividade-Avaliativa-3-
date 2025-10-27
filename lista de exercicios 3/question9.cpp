#include<stdio.h>
#include<stdlib.h>

int main(){

    int num[8];
    int i, j, temp;
    int decrescente[8];

    printf("Digite 8 numeros inteiros: \n");
    for(i = 0; i < 8; i++){
        printf("Numero %d: ", i + 1);
        scanf("%d", &num[i]);
    }
    //array com as posicoes ordenadas
    for(i = 0; i < 8; i++){
        decrescente[i] = num[i];
    }
    //bubble sort para ordenar em ordem decrescente
    for(i = 0; i < 7 ; i++){
        for(j = 0; j < 7 - i; j++){
            if(decrescente[j]<decrescente[j+1]){
                temp = decrescente[j];
                decrescente[j] = decrescente[j+1];
                decrescente[j+1] = temp;
            }
        }
    }
    // Mover a impressão PARA FORA do loop de ordenação
    printf("Os numeros em ordem decrescente: \n");
    for(i = 0; i < 8; i++){
        printf("%d ", decrescente[i]);
        
    }

    return 0;
}