/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
int lerarquivo(char arquivoA[], char arquivoB[], char arquivoC[]);
int existeNoArquivo(int valor, char nomeArquivo[]);



int main(){
   int quant;
   char arquivoA[20], arquivoB[20], arquivoC[20];
   
   quant = lerarquivo("arquivoA", "arquivoB", "arquivoC");
   
   switch(quant){
       case -1: printf("ERRO, arquivo não encontrado"); break;
       default: printf("executado com sucesso!"); break;
   }
}





int existeNoArquivo(int valor, char nomeArquivo[]){
    FILE *arq;
    int num;

    arq = fopen(nomeArquivo, "r");

    if(arq == NULL){
        return -1; // erro
    }

     
    while(fscanf(arq, "%i", &num) != EOF){
        
        if(num == valor){
            fclose(arq);
            return 1; 
        }
    }

    fclose(arq);
    return 0; 
}







int lerarquivo(char arquivoA[], char arquivoB[], char arquivoC[]){
    FILE *arqA;
    FILE *arqB;
    FILE *arqC;
    
    arqA = fopen(arquivoA, "r");
    arqB = fopen(arquivoB, "r");
    arqC = fopen(arquivoC, "w");
    
    if(arqB == NULL || arqA == NULL || arqC == NULL){
        fclose(arqA);
        fclose(arqB);
        fclose(arqC);
        return -1;
    }
    else{
       
        int a, b;
        
        
        int temA = fscanf(arqA, "%i", &a);
        int temB = fscanf(arqB, "%i", &b);
        
        while(temA == 1 && temB == 1){
            if(a > b){
                 temB = fscanf(arqB, "%i", &b);
            }
            else if(a < b){
                 temA = fscanf(arqA, "%i", &a);
            }
            else{
                if(existeNoArquivo(a, arquivoC) == 0){
                    fprintf(arqC, "%i\n", a);
                    fflush(arqC);
                }
                
                
                temA = fscanf(arqA, "%i", &a);
                temB = fscanf(arqB, "%i", &b);
            }
        }
        
    }
    
     fclose(arqA);
     fclose(arqB);
     fclose(arqC);
    return 0;
    
}
