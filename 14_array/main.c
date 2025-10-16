//Leia um vetor com 10 números de ponto flutuante,
//ordene os elementos deste vetor, e no
//final escreva os elementos do vetor ordenado.
#include<stdio.h>
int main (){
    float n[10], temp;
    int i, j;
    
    printf("preencha o vetor: \n");
    for(i=0;i<10;i++){
        scanf("%f", &n[i]);
    }
    for(i=0;i<10;i++){
        for(j=0;j<9-1;j++){
            if(n[j] > n[j + 1]){
                temp = n[j];
                n[j] = n[j+1];
                n[j+1] = temp;
            }
        }
    }
    printf("Numeros ordenados: ");
    for(i=0;i<10;i++){
        printf("%.2f", n[i] );
    }
    printf("\n");
    return 0;
}