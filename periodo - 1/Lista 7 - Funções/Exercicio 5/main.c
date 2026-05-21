/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


int mdc(int num1, int num2){
    
    int i, mdc, mmc;
    
    for(i=1;i<=num2 && i<=num1;i++){
        if(num2%i == 0 && num1%i == 0){
            mdc = i;
        }
    }
    mmc = num1 * num2 / mdc;
    return mdc;
}


int main(){
    
   int n1, n2, resp;
   
   printf("Me diga os dois numeros: ");
   scanf("%i %i", &n1, &n2);
   
   resp = mdc(n1, n2);
   
   printf("%i", resp);
}

