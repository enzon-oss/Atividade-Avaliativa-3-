#include<stdio.h>
int main(){
    int matriz[3][3];
    int maiorLinha = 0, maiorSoma = 0;

    printf("Digite os elementos da matriz 3x3: \n");
        for(int i = 0; i < 3; i++){
            for(int j = 0; j < 3; j++){
                printf("Elemento [%d][%d]: ", i, j);
                scanf("%d", &matriz[i][j]);
        }
    }
    //calculando a soma de cada linha e encontrando a maior
        for(int i = 0; i < 3; i++){
            int soma = 0;
                for(int j = 0; j < 3; j++){
                soma += matriz[i][j];
        }
            if(i == 0 || soma > maiorSoma){
                maiorSoma = soma;
                maiorLinha = i;
        }
        printf("A soma da linha %d e: %d\n", i + 1, soma);
    }
    printf("A linha com a maior soma e a linha %d com soma %d\n", maiorLinha + 1, maiorSoma);
    return 0;
}