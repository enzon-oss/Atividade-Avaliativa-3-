#include<stdio.h>
int main(){
    int matriz[4][4];
    int d1[4], d2[4];
    int soma1 = 0, soma2 = 0;

    printf("Digite os elementos da matriz 4x4: \n");
        for(int i = 0; i < 4; i++){
            for(int j = 0; j < 4; j++){
                printf("Elemento [%d][%d]: ", i, j);
                scanf("%d", &matriz[i][j]);
            }
        }
    //exibindo as diagonais
        for(int i = 0; i < 4; i++){
            d1[i] = matriz[i][i]; //diagonal principal onde os indices sao iguais
            d2[i] = matriz[i][4 - 1 - i]; //diagonal secundaria onde os indices tem que ser = 3
        }
        printf("Diagonal principal: ");
            for(int i = 0; i < 4; i++){
                printf("%d ", d1[i]);
        }
        printf("\nDiagonal secundaria: ");
            for(int i = 0; i < 4; i++){
                printf("%d ", d2[i]);
        }
        //calculando a soma das diagonais
            for(int i = 0; i < 4; i++){
                    soma1 += d1[i];
                    soma2 += d2[i];
        }
        printf("\nSoma da diagonal principal: %d", soma1);
        printf("\nSoma da diagonal secundaria: %d", soma2);
    return 0;
}