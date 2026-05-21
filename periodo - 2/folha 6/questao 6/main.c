/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

int lerarquivo(char nomearquivo[],char nomearquivo2[],char arquivofinal[]);
int main()
{
   char arquivo1[20],
   arquivo2[20], arquivofinal[20];
   
   int quant;
   
   quant = lerarquivo("arquivoA", "arquivoB", "T");
   
   switch(quant){
       case -1: 
       printf("ERRO, arquivo não encontrado");
       break;
       
       
       default: printf("está organizado decrescentemente");
       break;
   }
}

int lerarquivo(char nomearquivo[],char nomearquivo2[],char arquivofinal[]){
    FILE *arq1 = fopen(nomearquivo, "r");
    FILE *arq2 = fopen(nomearquivo2, "r");
    FILE *result = fopen(arquivofinal, "w");
    
    if(arq1 == NULL || arq2 == NULL || result == NULL){
        fclose(arq1);
        fclose(arq2);
        fclose(result);
        return -1;
    }
    else{
        int a, b, tema, temb;
        
        tema = fscanf(arq1, "%i", &a);
        temb = fscanf(arq2, "%i", &b);
        
        while(tema == 1 && temb == 1){
            if(a > b){
                fprintf(result, "%i\n", b);
                temb = fscanf(arq2, "%i", &b);
            }
            else if(b > a){
                fprintf(result, "%i\n", a);
                tema = fscanf(arq1, "%i", &a);
            }
            else{
                fprintf(result, "%i\n", a);
                tema = fscanf(arq1, "%i", &a);
                temb = fscanf(arq2, "%i", &b);
            }
        }
        
        if(tema == 1){
            fprintf(result, "%i\n", a);
            while(fscanf(arq1, "%i\n", &a) == 1){
                fprintf(result, "%i", a);
            }
        }
        else{
            fprintf(result, "%i\n", b);
            while(fscanf(arq2, "%i", &b) == 1){
                fprintf(result, "%i\n", b);
            }
        }
        
        fclose(arq1);
        fclose(arq2);
        fclose(result);
        return 0;
        
    }
    
    
    
    
}
