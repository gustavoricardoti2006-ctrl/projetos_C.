/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main(){
    int i, num, negativo = 0, positivo = 0, result, digitos;
    for(i=1; i <= 5; i++){
        printf("digite o %i° digito: ", i);
        scanf("%i", &num);
        printf("%i \n", num);
        
        if(num < 0){
            negativo++;
        
           
        }
        else{
            positivo+=num;
            
            
        }
    }
    printf("%i", i);
     digitos = (i-1) - negativo;
     result = positivo / digitos; 
     
     printf("Existe %i numeros negativos e a media de postivos é %i", negativo, result);
}
