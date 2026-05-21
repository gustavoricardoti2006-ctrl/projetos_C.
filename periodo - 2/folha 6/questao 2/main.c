/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
int lerarquivo(char nomearquiv[], char caracter);

int main()
{
    int quant;
    char nomearquivo[30], ch;
    
   
    printf ("Nome do arquivo: ");
    gets (nomearquivo);
    
    fflush(stdin);
    printf("qual letra tu quer?");
    scanf("%c", &ch);


    quant = lerarquivo(nomearquivo, ch);
    
    switch(quant){
        case -1: printf("Arquivo não foi aberto");
        default: printf("Quantidade de '%c'  foi igual a %i", ch, quant );
        
    }

    printf("Quantidade: %d\n", quant);

}


int lerarquivo(char nomearquivo[],char caracter){
    
    int cont = 0;
    FILE *arq;
    char ch;
    arq = fopen(nomearquivo, "r");
    
    if(arq == NULL){
        return -1;
    }
    else{
         while(fscanf(arq, "%c", &ch) != EOF){
         if(caracter == ch){
             cont++;
         }
    }
      fclose(arq);
      return cont;
  
    }
    
   
    
    
}



