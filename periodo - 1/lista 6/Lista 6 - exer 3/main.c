/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
   int base, expo, i, att = 1;
   printf("me diga o valor da base e do expoente: ");
   scanf("%i %i", &base, &expo);
   for(i=1; i<=expo; i++){
     att = att * base;
   }
   
   printf("o resultado é %i", att);
}
