/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

Dado um número inteiro N, fazer um
programa que exiba os números pares
iguais ou inferiores a N.
*******************************************************************************/
#include <stdio.h>

int main()
{
    int n, i;
    
    printf("Me diga um numero");
    scanf("%i", &n);
    
    for(i=1; i <= n; i++){
        if(i % 2 == 0){
         printf("%i, ", i);   
        }
    }
}