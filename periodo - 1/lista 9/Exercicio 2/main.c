/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>

#define TAM 10




void vetor_randomizado(int vetor[10],int tamanho, int limite){
    int i;
    
    for(i=0;i<tamanho;i++){
        
        vetor[i] = (rand() % limite);
        
        printf("%i ", &vetor[i]);
    }
    
}

void troquevet(int vetor[10], int tamanho){
  
  int i;
  
  for(i=0;i<tamanho;i+=2){
      printf("\nadcione o %i e %i numero", i, i+1);
      scanf(": %i %i", &vetor[i], &vetor[i+1]);
  }
  
}

void exibirvet(int vetor[10], int tamanho){
    int i;
    
    for(i=0;i<tamanho;i++){
        printf("%i ", vetor[i]);
    }
}




int main()
{
    int vetor[TAM], i;
    
    
    vetor_randomizado(vetor, TAM,50);
    troquevet(vetor, TAM);
    exibirvet(vetor, TAM);
}