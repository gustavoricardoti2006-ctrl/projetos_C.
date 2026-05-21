/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.



*******************************************************************************/
#include <stdio.h>

int main() {
    int i=1000, cont = 0, result;
    
    while(1){
       result = i % 11;
       if(result == 5){
           cont++;
           if(cont == 5){
               printf("%i", i);
               break;
           }
       }
         i++;
    }
  
}

