/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>
#define TAM -9999

int lerarquivo(char nomearquivo[]);
int main()
{
   char nomearquivo[20];
   int quant;
   
   printf("Qual o nome do arquivo: ");
   fgets(nomearquivo, sizeof(nomearquivo), stdin);
   nomearquivo[strcspn(nomearquivo, "\n")] = 0;
   
   quant = lerarquivo(nomearquivo);
   
   switch(quant){
       case -1: 
       printf("ERRO, arquivo não encontrado");
       break;
       
       case 1:
       printf("está desorganizado");
       break;
       
       default: printf("está organizado decrescentemente");
       break;
   }
}

int lerarquivo(char nomearquivo[]){
    FILE *arq;
    int ch;
    int anterior = TAM;
    arq = fopen(nomearquivo, "r");
    
    if(arq == NULL){
        return -1;
    }
    else{
         while(fscanf(arq, "%i", &ch) != EOF){
        if(anterior < ch){
            printf("%i \n", anterior);
            anterior = ch;
            printf("%i \n", anterior);
        }
        else if(anterior > ch){
            fclose(arq);
            return 1;
        }
    }
    return 0;
    }
   
}