/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


void exib(int num){
    int i, n;
    for(i = 1; i <= num; i++){
        for(n=1; n<=num;n++){
            if(i != n){
            printf("(%i %i) ", i, n);
            }
        }
    }
   
}


int main()
{
   int n;
   printf("Me diga um numero");
   scanf("%i", &n);
   
   exib(n);
}