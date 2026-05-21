/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
   int i, n, x, mult = 0;
   
   printf("Me diga um numero");
   scanf("%i", &x);
   
   for(i=1;i<=10;i++){
       printf("me diga um numero");
       scanf("%i", &n);
       if(n % x == 0){
           mult++;
       }
   }
   printf("A quantidade de multiplos de %i é %i numeros", x, mult);
   
}