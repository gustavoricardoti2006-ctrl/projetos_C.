/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
  int i, sum = 0, num;
  
  printf("Diga um numero \n");
  scanf("%i", &num);
  
  for(i=1;i<=num;i++){
      sum+=i;
  }
  printf("apos contar de 1 até %i o resultado da soma é %i", num, sum);
}

