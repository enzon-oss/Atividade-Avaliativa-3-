#include<stdio.h>

int main(){
    int matriz[3][3];
    int somaL=0, somaC=0, somaD=0;

    printf("Digite os elementos da matriz 3x3: \n");
        for(int i = 0; i < 3; i++){
            for(int j = 0; j < 3; j++){
                printf("Elemento [%d][%d]: ", i, j);
                scanf("%d", &matriz[i][j]);
        }
    }
    //calculando as somas
        for(int i = 0; i < 3; i++){
            somaL += matriz[1][i]; //soma da segunda linha (indice 1)
            somaC += matriz[i][2]; //soma da terceira coluna (indice 2)
            somaD += matriz[i][i]; //soma da diagonal principal
    }
    if(somaL == somaC && somaC == somaL){
        printf("Isto certamente e um quadrado magico!\n");
    }else{
        printf("Isso nao e um quadrado magico!\n");
    }
   return 0; 
}