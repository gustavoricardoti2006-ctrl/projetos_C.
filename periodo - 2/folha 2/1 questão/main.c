/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int palavdistn(char palavra, char funcao[]){
    int i, cont = 0;
    for(i=0;funcao[i] != '\0';i++){
        if(funcao[i] != palavra){
            cont++;
        }
    }
    return cont;
}


int main()
{
   int resp;
   char func[] = "passaro";
   resp = palavdistn('s', func);
   
   printf("%i", resp);
}
