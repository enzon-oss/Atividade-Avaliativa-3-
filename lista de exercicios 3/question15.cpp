#include<stdio.h>
int main(){
    int matriz[5][5];
        //fazendo a cruz
        for(int i = 0; i <5; i++){
            for(int j = 0; j < 5 ; j++){
                if(i ==2 || j ==2)//tem que ser 2, pq é o indice que esta no meio de da linha e da coluna
                    matriz[i][j] = 1;
                else
                    matriz[i][j] = 0;
            }
        }
        //exibindo a matriz com a cruz
        printf("Aqui esta a cruz: \n");
            for(int i = 0; i <5; i++){
                for(int j = 0; j < 5 ; j++){
                    printf("%d ", matriz[i][j]);
                }
                printf("\n");
            }

    return 0;
    }