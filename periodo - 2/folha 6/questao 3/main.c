/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>


int lerarquivo(char nomearquivo[]);

int main()
{
    char nomearquivo[20];
    int quant;
    
    printf("qual o nome do arquivo?");
    fgets(nomearquivo, sizeof(nomearquivo), stdin);
    nomearquivo[strcspn(nomearquivo, "\n")] = 0;
    
    quant = lerarquivo(nomearquivo);
    
    switch(quant){
        case -1: printf("ERRO, arquivo não encontrado");
        default: printf("A quantidade de letras é %i", quant);
    }
}



int lerarquivo(char nomearquivo[]){
    FILE *arq;
    char ch;
    int cont=0;
    
    arq = fopen(nomearquivo, "r");
    if(arq == NULL){
        return -1;
    }else{
        
        while(fscanf(arq, "%c", &ch) != EOF){
            if(ch >= 'a' && ch <= 'z'){
                cont++;
            }
        }
        return cont;
    }
}