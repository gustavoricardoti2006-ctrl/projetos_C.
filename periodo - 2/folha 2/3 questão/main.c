/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>



int funcao(char prin[], char s1[], char s2[], int p){
    int resp, i, b, c=0;
    resp = strlen(prin);
    
    if(p < 0 || p > resp){
        return 0;
    }
    else{
    
    for(i=0;i<resp;i++){
        if(i<p){
            s1[i] = prin[i];
            
        }
        else{
          
            s2[c] = prin[i];
            c++;
            
            
        }
    }
    s1[p] = '\0';
    s2[i] = '\0';
    return 1;
}
}

int main()
{
    char principal[] = "paralelepipedo";
    char primeira[20];
    char segunda[20];
    char posi;
    printf("me dia a posição: ");
    scanf("%i", &posi);
    int resp;
    
    resp = funcao(principal, primeira, segunda, posi);
    if(resp == 0){
        printf("erro");
    }else{
        
    printf("( %s ) - primeira string \n", primeira);
    printf("( %s ) - segunda string", segunda);
    
    }
    }

