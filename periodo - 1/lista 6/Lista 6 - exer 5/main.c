/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int quant, i, peso, sumais = 0, sum;
    float nota, result , multmais = 0, mult;
    
    printf("quantidade de elementos");
    scanf("%i", &quant);
    
    for(i=1;i<=quant; i++){
        printf("%i° nota: ", i);
        scanf("%f", &nota);
        printf("%i° peso: ", i);
        scanf("%i", &peso);
        printf("-------------\n");
        
        mult = (float)nota * peso;
        sum = peso;
        
        
        multmais += mult;
        sumais += sum;
        
    }
    
    
    result = multmais / sumais;
    printf("A media ponderada é %.2f", result);
    
    
}
