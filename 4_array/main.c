/*Leia um vetor de 10 posições e 
atribua valor 0 para todos os elementos
que possuírem valores negativos.*/

#include <stdio.h>

int main (){
    int v[10], i;
    
    printf("Preencha o vetor: \n");
    for(i=0;i<10;i++){
        printf("%d: ", i+1);
        scanf("%d", &v[i]);
    }
    for(i=0;i<10;i++){
        if(v[i] < 0){
            v[i] = 0;
        }
    }
    printf("Vetor: \n");
    for(i=0;i<10;i++){
        printf("%d\n", v[i]);
    }
}