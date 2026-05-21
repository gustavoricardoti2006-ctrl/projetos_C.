/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

int funcao(char prin[], int s1, int s2){
    int i, c = 0, resp;
    char s3[20];
    resp = strlen(prin);
    
    for(i=0; i <= resp; i++){
        if(i <= s1 || i >= s2){
            s3[c] = prin[i];
            prin[c] = s3[c];
            c++;
        }
    }
    
    prin[c] = '\0';
}


int main()
{
    char principal[] = "0123456789";
    
    int resp, primeira, segunda;
    
    printf("posições que vc quer remover.");
    scanf("%i %i", &primeira, &segunda);
    
    remover_caracteres(principal, primeira, segunda);
    printf("%s", principal);
}



