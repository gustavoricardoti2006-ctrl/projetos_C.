/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


void primo(int num){
    
    int i, cont = 0, n;
    
    for(i=1;i<=num;i++){
       for(n = 2; n<=i; n++){
           if(i % n == 0){
               cont++;
           }
       }
       n = 2;
       if(cont == 1){
           printf("%i ", i);
       }
       cont = 0;
        
    }
    
    
    
}



int main()
{
   int n;
   printf("me diga um numero: ");
   scanf("%i", &n);
   
   primo(n);
}
