/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
#define DEF 5


// Matriz preechida
void prenchermat(int lin, int col, int mat[lin][col]){
    int l, k;
     

    
    for(l=0; l< lin; l++){
        for(k=0; k< col; k++){
            mat[l][k] = rand() % 10;
        }
    }
}

// exbibição da Matriz
void exibir_mat(int lin,int  col,int  mat[lin][col]){
     int l, k;
    
    for(l=0; l< lin; l++){
        for(k=0; k< col; k++){
            printf("%i  ", mat[l][k]);
        }
        printf("\n");
    }
}

// troca as posições
void func_troca(int lin, int col, int mat[lin][col], int pos){
    
    int l, save[lin], b;
    
    for(l=0; l< lin; l++){
        
      save[l] = mat[l][pos];
                
         for (int b = pos; b < col - 1; b++) {
         mat[l][b] = mat[l][b+1];
         }
    }
    
    for(l=0; l< lin; l++){
    mat[l][col-1] = save[l];
    }
    
}

int main()
{
    int mat[DEF][DEF], pos = 0;
    
    // preencher Matriz
    
    prenchermat(DEF, DEF, mat);
    
    // mostrar Matriz
    
    exibir_mat(DEF, DEF, mat);
    
    printf("//////////// TROCA DE POSICAO //////////// \n");
    func_troca(DEF, DEF, mat, pos);
    exibir_mat(DEF, DEF, mat);
    
    
}