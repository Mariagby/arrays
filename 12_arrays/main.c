/*12. Leia 10 números inteiros e armazene em um vetor v.
Crie dois novos vetores v1 e v2.
Copie os valores ímpares de v para v1,
e os valores pares de v para v2.
Note que cada um dos vetores v1 e v2 têm no máximo 10 elementos,
mas nem todos os elementos são utilizados.
No final escreva os elementos UTILIZADOS de v1 e v2.*/

#include<stdio.h>
int main (){
    int v[10], v1[10], v2[10], i, j=0, k=0;
    
    printf("Prencha o vetor: \n");
    for(i=0; i<10; i++){
        printf("%d: ", i+1);
        scanf("%d", &v[i]);
    }
    for(i=0; i<10; i++){
        if(v[i] % 2 == 0){
            v2[j]=v[i];
            j++;
        }else{
            v1[k]=v[i];
            k++;
        }
    }
    printf("\nVetor de Ímpares:\n");
    for(i = 0; i < k; i++){
    printf("%d ", v1[i]);
    }
    printf("\nTotal de ímpares utilizados: %d\n", k);

    printf("\nVetor de Pares:\n");
    for(i = 0; i < j; i++){
    printf("%d ", v2[i]);
    }
    printf("\nTotal de pares utilizados: %d\n", j);
    return 0;
}