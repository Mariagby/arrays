//Faça um programa que leia um vetor de 10 posições e
//verifique se existem valores iguais e os escreva.

#include<stdio.h>
int main (){
    int v[10], i, j;
    
    printf("Preencha o vetor: \n");
    for(i=0;i<10;i++){
        scanf("%d", &v[i]);
    }
    for(i=0;i<10;i++){
        for(j=i+1;j<10;j++){
            if(v[i] == v[j]){
                printf("%d ", v[i]);
                break;
            
            }
        }
    }
      
    return 0;
}
