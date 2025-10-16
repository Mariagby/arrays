/*Faça um programa que receba do usuário dois arrays, A e B,
com 10 números inteiros cada. Crie um novo array C calculando
C = A - B. Mostre na tela os dados do array C.*/

#include<stdio.h>
int main (){
    
    int va[10], vb[10], vcr[10], i;
    
    printf("Prencha A: ");
    for(i=0;i<10;i++){
        scanf("%d", &va[i]);
    }
    printf("Prencha B: ");
    for(i=0;i<10;i++){
        scanf("%d", &vb[i]);
    }
    for(i=0;i<10;i++){
            vcr[i]=va[i]-vb[i];
    }
    printf("O resultado de A - B: ");
    for(i=0;i<10;i++){
        printf("%d ", vcr[i]);
    }
    printf("\n");
    return 0;
}