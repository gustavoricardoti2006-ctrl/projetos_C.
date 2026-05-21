/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int executar_vet(float vetor[5], float numero){
    int i;
    for(i=0;i<5;i++){
        if(vetor[i] == numero){
            return i;
        }
    }
}

int main(){
   float num, vetor[5] = {1.5, 3.0, 3.0, 5.6, 7.1};
   int resposta;
   
   printf("Me diga o valor: ");
   scanf("%f", &num);
   resposta = executar_vet(vetor, num);
   
   printf("A primeira ocorrencia foi na posição: %i", resposta);
}
