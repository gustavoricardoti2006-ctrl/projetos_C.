/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int implementar(int val, int val2){
    int i;
    for(i=val; i <= val2; i*=val){
        if(i == val2){
            return 0;
        }
        
    }
    return 1;
}

int main()
{ 
    int val, resposta, val2;
    printf("Me diga um valor: ");
    scanf("%i %i", &val, &val2);
    resposta = implementar(val, val2);
    
    if(resposta == 0){
        printf("eles são potencia");
    }
    else{
        printf("Não são");
    }
}
