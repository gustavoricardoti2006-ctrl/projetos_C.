/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
int lerarquivo(char nomearquiv[]);

int main()
{
    int quant;
    char nomearquivo[30];
    
   
    printf ("Nome do arquivo: ");
    gets (nomearquivo);


    quant = lerarquivo(nomearquivo);

    printf("Quantidade: %d\n", quant);

}


int lerarquivo(char nomearquiv[]){
    
    int cont = 0;
    FILE *arq;
    char ch;
    arq = fopen(nomearquiv, "r");
    
    if(arq == NULL){
        return -1;
    }
    else{
         while(fscanf(arq, "%c", &ch) != EOF){
        cont++;
    }
      fclose(arq);
      return cont;
  
    }
    
   
    
    
}



