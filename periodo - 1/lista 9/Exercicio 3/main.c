/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#define TAM 10


int ordem(int vetor[10], int tamanho){
    
    int i, anterior = 0;
    
 for(i=0; i < 10; i++){
    if(vetor[i] >= anterior){
        anterior = vetor[i];
    }else{
        return 1;
    }
   
 }
  return 0;
 
 
    
}

int main()
{

   int vetor[TAM] = { 2, 3, 4, 8, 9, 10, 66, 88, 99, 100 }, resposta;
    
    // randomizar_vet(vetor, TAM);
    
    resposta = ordem(vetor, TAM);
    
    if(resposta == 0){
        printf("é crescente");
    }else{
        printf("Não é crescente");
    }
}
