/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int palin(char num[]){
    int i, b, x, resp;
    for(i=0; num[i] != '\0'; i++);
    
    for(b=0, x = (i-1); b < x; b++, x--){
        if(num[b] != num[x]){
            resp = 0;
            return resp;
        }
        else{
            resp = 1;
            
           
        }
    }
     return resp;
   
}

int main()
{
    char palavra[] = "subinoonibus";
    int resp;
    resp = palin(palavra);
    if(resp == 1){
        printf("( %s ) é um palindromo", palavra);
    }
    else{
        printf("( %s )não é palindromo", palavra);
    }
}
