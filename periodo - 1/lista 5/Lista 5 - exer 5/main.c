/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

Criar um programa que exiba os N
primeiros termos da seguinte série:
1,2,8,64,1024,...

*******************************************************************************/
#include <stdio.h>

int main()
{
    int i, n, raz, a1 = 1, quant;
    
    printf("Até onde sua progreção vai?");
    scanf("%i", &quant);
    
    for(i = 1; i <= quant; i++, a1*=2){
        printf("%i, ", a1);
    }
    
}


