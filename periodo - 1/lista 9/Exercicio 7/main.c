/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int executar_vet(float vetor[5], float numero){
    
    int i, k = 0, cont = 0;
    float vetor2[5];
    
    for(i = 0; i < 5; i++){
        if(vetor[i] == numero){
            cont++;    
        }
        else{
            vetor2[k] = vetor[i];
            k++;      
        }
    }
    
   
    printf("Vetor apos remocoes: ");
    for(i = 0; i < k; i++){
        printf("%.2f ", vetor2[i]);
    }
    
    return cont;  
}

int main()
{
    float vetor[5] = { 2.5, 3.1, 4.0, 3.1, 8.2 };
    float num;
    int removidos;
    
    printf("Me diga um numero: ");
    scanf("%f", &num);
    
    removidos = executar_vet(vetor, num);
    
    printf("\nForam removidos %d elementos.\n", removidos);
}
