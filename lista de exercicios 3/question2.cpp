#include<stdio.h>

int main(){

    int numI, numF;//i inicial F final
    int i;

    printf("Digite um numero: ");
    scanf("%d",&numI);
    printf("Digite outro numero: ");
    scanf("%d",&numF);

    //calculando a quantidade de numeros entre dois numeros inteiros
    printf("\nentre os numeros %d e %d estao: \n",
        (numI< numF ? numI : numF),//se numI for menor que numF imprime(?) numI senao(:) numF
        (numI < numF ? numF : numI));
    if(numI < numF){
        for(i = numI + 1 ; i < numF ; i++){
        printf("%d",i);
        if (i < numF - 1 ) printf(", ");
        }
    }else{
        for(i = numF + 1; i < numI ; i++){
        printf("%d", i);
        if( i < numI - 1 ) printf(", ");
        }
    } 
    return 0;
}