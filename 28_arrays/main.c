/*Faça um programa que receba do usuário um vetor x com 10 posições.
Em seguida deverá ser impresso o maior e o menor elemento do vetor.*/

#include<stdio.h>


int main (){
    
    int vetor[5];
    int menor, maior, i;
    
    printf("Prencha o vetor x: \n");
    for(i=0;i<5;i++){
        scanf("%d", &vetor[i]);
        
        if(i==0){
            maior=vetor[i];
            menor=vetor[i];
            }if(maior<vetor[i]){
            maior=vetor[i];
                }if(menor>vetor[i]){
                    menor=vetor[i];
                }
    }
    printf("O maior valor: %d\n", maior);
    printf("O menor valor: %d\n", menor);
    
    
}