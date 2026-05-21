/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#define TAM 50


void cont_vet(int vetor[50], int tamanho){
    int i, k, val = 1, anterior;
    vetor[0] = 1;
    vetor[1] = 2;
    anterior = vetor[1];
     for(i= 2; i<50; i++){
         val++;
         for(k=0;k<1000;k++){
             if(k-anterior == val){
                 vetor[i] = k;
                 anterior = vetor[i];
                 break;
             }
         }
     }
    }

void exibir_vet(int vetor[50], int tamanho){
    int i;
    for(i=0;i<50;i++){
        printf("%i ", vetor[i]);
    }
}


int main()
{
    int vetor[TAM];
    
    cont_vet(vetor, TAM);
    exibir_vet(vetor, TAM);
}
