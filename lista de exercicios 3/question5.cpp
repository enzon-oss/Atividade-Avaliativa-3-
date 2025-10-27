#include<stdio.h>
#include<string.h>

int main(){
    
    int i, inverso;
    char num[100];

        printf("insira o numero:");
        scanf("%s",&num);

        inverso = strlen(num);

        printf("Numero e: %s\n", num);
        printf("Invertido e: ");
            for(i = inverso - 1; i >= 0; i--){//ao inver de comecar do inicio,
                //ele vai comecar do final ate o inicio
                printf("%c", num[i]);
            }
    return 0;
}