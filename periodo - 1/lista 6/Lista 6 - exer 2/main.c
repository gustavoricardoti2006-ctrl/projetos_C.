/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int quant, i, num, maiorval=0, menorval = 0;
    printf("Me diga a quantidade de numeros: ");
    scanf("%i", &quant);
    
    for(i=1; i<=quant; i++){
        printf("Me fale seu %i° numero: ", i);
        scanf("%i", &num);
        
        if(i==1){
            menorval = num;
            maiorval = num;
        }
        else if(num < menorval){
            menorval = num;
        }
        else if(num > maiorval){
            maiorval = num;
        }
    }
    printf("Maior valor é %i e o menor é %i", maiorval, menorval);
}
