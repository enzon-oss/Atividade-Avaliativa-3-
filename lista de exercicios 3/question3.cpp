#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){

    int N, menu, i;
    int pares=0, impares=0;
        
        printf("\nQuer calcular uma certa quantidade de numeros ou vai de forma aleatoria?\n");
        printf("\n1 - digita 1 se tu quer calcular N numeros\n");
        printf("\n2 - digita 2 se oce quer de forma aleatoria\n");
        scanf("%d",&menu);
            //ja que pediu a escolha do usuario ou numeros aleatorios fiz um menuzinho bacaninha
        switch(menu){
            case 1:
                printf("Digita ae quantos numeros tu quer");
                scanf("%d",&N);
                break;
            
            case 2:
                srand(time(NULL));
                N = rand() % 50 + 1;
                printf("Ja que tu escolhei os aleatorios, ta ai %d numeros", N);
                break;

            default:
                printf("Ja que tu nao conseguiu escolher a maquina escolheu uns 16 numeros padroes ai");
                N=16;
                break;
        }

            if(N<1){//nao tem como calcular nada se nao tiver nada
                printf("Meu patrao, se for zero ou menor tu vai trabalhar com 5 numeros e é isso");
                N = 5;
            }

            int soma[N];//os numeros escolhidos por ele
                printf("Digite os &d numeros que voce quer: ");
                for(i = 0; i < N ; i++){
                    printf("Numeros %d: ", i+1);
                    scanf("%d",&soma[i]);
                }
            
            // Calcula soma dos pares e ímpares
    for(int i = 0; i < N; i++) {
        switch(soma[i] % 2) {
            case 0: // Número par
                pares += soma[i];
                break;

            case 1: // Número ímpar
                impares += soma[i];
                break;

        }
        printf("\nSoma dos numeros pares: %d\n", pares);
        printf("\nSoma dos numeros impares: %d\n", impares);
        printf("\nTotal geral: %d\n", pares + impares);
    }
    return 0;
}