#include<stdio.h>

int main(){
    int v1[5], v2[5];
    int i;
    int produto=0;

    printf("Digite os elementos do primeiro vetor de 5 numeros inteiros: \n");
        for(i = 0; i < 5; i++){
            printf("Elemento %d: ", i + 1);
            scanf("%d", &v1[i]);
    }
    printf("Digite os elementos do segundo vetor de 5 numeros inteiros: \n");
        for(i = 0; i < 5; i++){
                printf("Elemento %d: ", i + 1);
                scanf("%d", &v2[i]);
    }
    //calculando o produto escalar
        for(i = 0; i < 5; i++){
            produto += v1[i] * v2[i];
    }
    printf("O produto escalar dos dois vetores e: \n");
        for(i = 0; i < 5; i++){
            printf("(%d) + ", produto);
    }
    return 0;
}