/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


void ini0(int *contador, int *maiordiv){
    int maior = 0, i, num2, cont;
    cont = 0;
    
    do{
        printf("me diga um valor");
        scanf("%i", &num2);
        cont++;
        if(maior < num2){
            maior = num2;
        }
    
        
    }while(num2 !=0);
    *maiordiv = maior;
    *contador = cont;
}



int main()
{
    int num, resp, contador, maiornum;
    ini0(&contador, &maiornum);
    
    printf("Finalmente o 0 foi digitado, só demorou %i vezes \n", contador);
    printf("O maior valor digitado foi %i", maiornum);
  

}
