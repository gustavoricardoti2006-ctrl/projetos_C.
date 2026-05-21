/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


 void nmult(int ini, int fim, int num){
     
     int i;
     
     if(ini < fim){
         
         for(i=ini; i <= fim; i++){
             if(i % num != 0){
                 printf("%i ", i);
             }
         }
     }
     
     
 }


int main()
{
    int a, b, n;
    
    printf("Me de os valores: ");
    scanf("%i %i %i", &a, &b, &n);
    
    nmult(a, b, n);
}