/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


int bubble_sort(int quant, int vet[]){
    int i, save, k, troca;
    for(k=0; k<quant;k++){
        
       troca = 0;
       
       for(i=0; i<quant-1;i++){
          if(vet[i] > vet[i+1]){
            save = vet[i];
            vet[i] = vet[i+1];
            vet[i+1] = save;
            troca = 1;
           
          }
        }
        
        if(troca == 0){
            return 0;
        }
        
    }
}
void exibir(int quant, int vet[]){
    int i;
    
    for(i=0;i<quant;i++){
        printf("%i ", vet[i]);
    }
}

int main()
{
    int vet[8] = {3, 7, 11, 9, 4, 8, 7, 10};
    
    
    printf("////////// pré mudandça //////////\n\n");
   exibir(8, vet);
   
   bubble_sort( 8, vet);
    printf("\n\n////////// pós mudandça //////////\n\n");
   exibir(8, vet);
}
