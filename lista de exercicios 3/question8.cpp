#include<stdio.h>

int main(){

    int num[10];
    int i, j, temp;
    int ordem[10];

        printf("Digite 10 numeros inteiros: \n");
            for(i = 0; i < 10; i++){
                printf("Numero %d: ", i + 1);
                scanf("%d", &num[i]);

        }
        //array com as posicoes ordenadas
        for(i = 0; i < 10; i++){
            ordem[i] = num[i];
        }
        //aplicando o bubble sort(o nome do baguho que ordena as coisas )
        for(i = 0; i < 9 ; i++){
            for(j = 0; j < 9 - i; j++){
                if(ordem[j]>ordem[j+1]){
                    temp = ordem[j];// o temp vai funcionar como um copo vazio pra guardar o valor temporariamente
                    ordem[j] = ordem[j+1];
                    ordem[j+1] = temp;
                }
            }
        }
        printf("Os numeros em ordem: \n");
        for(i = 0; i < 10; i++){
            printf("%d ", ordem[i]);
        }
    return 0;
}