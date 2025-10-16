/*Faça um programa para ler a nota da prova de 15 alunos
e calcule imprima a média geral.
Obs.: Tente fazer o programa usando funções,
usando uma função para ler as notas e outra
para calcular a média.*/
#include<stdio.h>

//funcao para somar e dar a media
float media(float vet[], int tam){
    int i;
    float soma=0;
    for(i = 0; i < 15; i++) {
        soma += vet[i];
    }
return soma / tam;
}

int main (){
    //definicao de variaveis
    float nota[15];
    int i;
    
    //entrada
    printf("Digite as notas: \n");
    for(i=0; i<15; i++){
        printf("A nota do %d aluno: ", i+1);
        scanf("%f", &nota[i]);
    }
    
    //processamento
    float resultado = media(nota, 15);
    
    //saida de dados
    printf("A media de nota dessa turma e de: %.3f ", resultado);
    
    return 0;
}