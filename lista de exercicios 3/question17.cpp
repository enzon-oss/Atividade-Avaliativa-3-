#include<stdio.h>
int main(){
    int num;

    printf("Digite qualquer numero inteiro: ");
    scanf("%d", &num);

    if(num > 0){
        printf("O numero %d e positivo.\n", num);
    }else if(num < 0){
        printf("O numero %d e negativo.\n", num);
    }else{
        printf("O numero e zero.\n");
    }
    return 0;
}