/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
int i = 0, num, num2, sum = 0, dif= 1; 

while(1){
    i++;
    printf("Valor %iº: ", i);
    
    scanf("%i", &num2);
    
    if(num2 % 2 == 0){
        sum+=num2;
        printf(" soma dos pares %i e o produto dos impares é %i \n \n", sum, dif);
    }
    else{
        dif*=num2;
         printf(" soma dos pares %i e o produto dos impares é %i \n \n", sum, dif);
    }
}




}
