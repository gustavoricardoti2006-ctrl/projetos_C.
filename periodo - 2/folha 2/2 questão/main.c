/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void func(char s1[], char s2[], char result[]){
    int i,b,c=0, cont = 0, m, verf = 0;
    
    for(i=0; s1[i] != '\0';i++){
       for(b=0;s2[b] !='\0'; b++){
           if(s1[i] == s2[b]){
               cont++;
           }
       }
       if(cont == 0){
           for(m=0;result[m] != '\0'; m++){
               if(result[m] == s1[i]){
                   verf++;
               }
           }
           if(verf == 0){
           result[c] = s1[i];
           c++;
           }
         
          
       }
        cont = 0;
    }
    result[c] = '\0';
}


int main()
{
    char string1[] = "passaro";
    char string2[] = "testador";
    char resultado[10];
    
    func(string1, string2, resultado);
    
    printf("%s", resultado);
    
}
