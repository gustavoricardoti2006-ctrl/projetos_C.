/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int emcom(int num, int come, int fim){
    int cont = 0, n, i;
    
    for(i = come; i <= fim; i++){
       n = 2;
       while(n<=i){ 
       if((num % n == 0) && (i % n == 0)){
        printf("%i ", i);
        cont++;
        break;
        }
        else{
            n++;
        }
       }
  

}
  return cont;
}
int main()
{
    int n, a, b, resp; 
    
    printf("Me diga um numero");
    scanf("%i", &n);
    
    printf("Me diga dois numero");
    scanf("%i %i", &a, &b);
    
    resp = emcom(n, a , b);
    
    printf("\n\n%i", resp);
}
