#include<stdio.h>
int main(){
    int vetor[10];
    int i, j;
    int contado[10] = {0};//controla os numeros contados

    printf("Digite 10 numeros inteiros: \n");
    for(i = 0; i < 10; i++){
        printf("Numero %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }
    //contando quantas vezes os numeros aparecem
    for(i = 0; i < 10; i++){//verifica se o numero ja foi contado
        if( contado[i] == 0){
            int contador = 1;
        
        //conta quantas vezes o numero aparece
        for(j = i + 1; j < 10; j++){
            if(vetor[i] == vetor[j]){
                contador++;
                contado[j] = 1; //marca como contado
            }
        }
        //mostra o resultado
        printf("O numero %d aparece %d vezes\n", vetor[i], contador);
    }
    }
    return 0;
}