/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#define TAM 5

void distribuir_val(int quantidade){
    
    int i, num, k;
    int vetor_par[TAM], par = 0;
    int vetor_impar[TAM], impar = 0;
    
    for(i=1; i<=quantidade ;i++){
        printf("Me diga seu %i valor: ", i);
        scanf("%i", &num);
        
        if(num % 2 == 0){
            vetor_par[par] = num;
            par++;
        }
        else{
            vetor_impar[impar] = num;
            impar++;
        }
    }
    
     printf("vetorimpar[");
    for(i=0; i<quantidade; i++){
        printf("%i ", vetor_impar[i]);
    }
    printf("]");
    
    printf("\nvetorpar[");
    for(k=0; k<quantidade; k++){
        printf("%i ", vetor_par[k]);
    }
    printf("]");
    
}


int main()
{

    distribuir_val(TAM);
}
