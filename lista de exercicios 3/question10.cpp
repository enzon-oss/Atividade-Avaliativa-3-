#include<stdio.h>

int main(){
    int matriz[4][4];
    int i, j;

    printf("Digite os elementos da matriz 4x4: \n");
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
    //mostrando o maior valor de cada linha
    for(i = 0; i < 4; i++){
        int maior = matriz[i][0];//vai assumir que o primeiro valor da linha é o maior
        for(j = 1; j < 4; j++){
            if(matriz[i][j] > maior){
                maior = matriz[i][j];//atualiza o maior se encontrar um valor maior
            }
        }
        printf("O maior valor da linha %d e: %d\n", i + 1, maior);
    }
    return 0;
}