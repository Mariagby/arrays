/*Leia 10 números inteiros.
Conte quantos deles são pares.
Mostre o total de pares no final*/

#include <stdio.h>
int main(){
    
    int vet[10], vet2=0, i;
    
    printf("preencha: \n");
    for(i=0;i<10;i++){
        printf("%d: ", i+1);
        scanf("%d", &vet[i]);
    }
    for(i=0;i<10;i++){
        if(vet[i] % 2 == 0){
            vet2++;
        }
    }
    printf(" Os numeros pares sao: \n");
    
    for(i=0;i<10;i++){
        if(vet[i] % 2 == 0){
        printf(" %d ", vet[i]);
        }
    }
    return 0;
}