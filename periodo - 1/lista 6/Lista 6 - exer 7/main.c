/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{  
    int num, i, menorval, sum = 0, sum1 = 0;
    float med;
    for(i=1;i<=150;i++){
        printf("%i° numero: ", i);
        scanf("%i", &num);
        if(i<=50){
            sum1 += num;
        }
        
        else if(i<=100){
            if(i==51){
                menorval=num;
            }
            else if(menorval>num){
                menorval=num;
            }
        }
        
        else{
            sum+=num;
        }
    }
    
    med = (float)sum/50;
    printf("------------------------------------------ \n");
    printf("A soma dos primeiros 50 valores é %i \n", sum1);
    printf("O meor numero entre 51 e 100 é %i \n", menorval);
    printf("A media entre os ultimos numeros é %.2f \n", med);
    printf("------------------------------------------ \n");

}
