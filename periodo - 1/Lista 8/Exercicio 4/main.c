/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int logab(int base, int potenc){
    
    int i = base, cont = 0;
    
    while(i <= potenc){
        cont++;
        i *= base;
    }
   return cont;
}


int main()
{
    int a , b, resp;
    printf("2 numeros");
    scanf("%i %i", &a, &b);
    resp = logab(a, b);
    printf(" \n%i", resp);
}
