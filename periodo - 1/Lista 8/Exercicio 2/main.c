/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


 void nmult(int ini, int fim, int *cont  , int *maior){
     
     int i, num;
     if(ini < fim){
         
         for(i=ini; i <= fim; i++){
            for(num = 2; num <= i; num*=2){
                if(i==num){
                    (*cont)++;
                    *maior = num;
                }
            }
         }
     }
 }
     
     
 


int main()
{
    int a, b, conta = 0, maiornum;
    
    printf("Me de os valores: ");
    scanf("%i %i", &a, &b);
    
    nmult(a, b, &conta, &maiornum);
    
    printf("\nexistem entre %i e %i, %i potencias de 2 \n", a, b, conta);
    printf("A maior pontecia é: %i", maiornum);
    
}
