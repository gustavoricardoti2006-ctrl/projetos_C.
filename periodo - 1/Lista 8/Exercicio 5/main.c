/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int tabu(int numero){

 int i, result = 1, base, cont = 0;
 
 if(numero >= 1 && numero <= 9){
     base = numero;
     for(i = 0; i <= 9; i++){
      while(cont < i){
      
          result *= base;
          cont++;
      }
       cont = 0;
       printf("%i ^ %i = %i \n", numero, i, result);  
       result = 1;
     }
     return 1;
     
 }else{
     return 0;
 }



    
}




int main()
{
    int num, resp;
    printf("Me diga um numero");
    scanf("%i", &num);
    resp = tabu(num);
}
