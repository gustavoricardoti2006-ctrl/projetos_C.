/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


int sumdiv(int num){
    int sum = 0, cont = 0, i;
    float media;
    for(i = 1; i<=num; i++){
        if(num % i == 0){
            sum+=i;
            cont++;
    
        }
    }
    media = (float)sum / cont;
   
    return printf("A soma é %i e a media é %.2f", sum, media);

}



int main()
{
   int n;
   char resp;
   printf("me diga um numero: ");
   scanf("%i", &n);
   
   resp = sumdiv(n);
   
   printf(" %c", resp);
}

