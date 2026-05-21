/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int i, num, par = 0, quant = 5, maiorpar, sump = 0;
    float  med;
    for(i=1; i <= quant; i++){
        printf("%i° numero: ", i);
        scanf("%i", &num);
        
        if(num % 2 == 0){
        par++;
        sump += num;
        if(par == 1){
            maiorpar = num;
        }
        else if(num > maiorpar){
            maiorpar = num;
        }
        }
    }
    med = (float)sump / par;
    printf("----------------------\n");
    printf("O Maior pra é %i \n", maiorpar);
    printf("A media de pares é %.2f \n", med);
    printf("----------------------\n");
}
