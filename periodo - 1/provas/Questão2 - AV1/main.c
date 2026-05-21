/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int i, cat, idade, alun = 0, doc = 0, fem = 0, sumid = 0, masc = 0, femii = 0;
    char g;
    float medfem, medmasc, medidade;
    for(i=1;i<=5;i++){
        printf("Qual a idade");
        scanf("%i", &idade);
        
        printf("Qual o genero");
        scanf("%s", &g);
        
        printf("Qual categoria?? (1 - aluno, 2 - docente, 3 - funcionario)");
        scanf("%i", &cat);
        
        
        if(cat == 1){
            alun++;
            if(g == 'm' ){
                masc++;
            }
            else if( g == 'f'){
             femii++;   
            }
        }
        else if(cat == 2){
            doc++;
            sumid += idade;
        }
        else{
            fem++;
        }
        
    }
    
    medidade = (float)sumid/doc;
    medmasc = ((float) masc / alun) * 100;
    
    medfem = ((float) femii / alun) * 100;
    
    printf("A quantidade de funcionarias é %i \n", fem);
    printf("A media de idade é %.2f \n", medidade);
    printf("O percentual de alunas e alunos é %.2f e %.2f", medfem, medmasc);
}



