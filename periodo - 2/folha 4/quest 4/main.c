/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void funcao(int lin, int col, int mat[lin][col], int vet1[lin], int vet2[col]){
  int l, c, cont = 0, i=0;
  
  for(l=0;l<lin;l++){
      
      for(c=0;c<col;c++){
          
          if(mat[l][c] % mat[l][l] == 0){
              cont++;
          }
     }
     vet1[i] = cont;
     i++;
     cont = 0;
  }
  
  i = 0;
  
   for(l=0;l<col;l++){
      
      for(c=0;c<lin;c++){
          
          if(mat[c][l] % mat[l][l] == 0){
              cont++;
          }
     }
     vet2[i] = cont;
     i++;
     cont = 0;
  }
  
}

void exibir_mat(int L, int C, int M[L][C]){

    int c, l;
    
    for(l=0;l<L; l++){
        for(c=0;c<C;c++){
            printf("%i ", M[l][c]);
        }
        printf("\n");
    }
}


void exbir_vet1(int L, int C, int vet1[L], int vet2[C]){

    int c, l;
    
 printf("V1: ");
    for(l=0; l<L; l++){
        printf("%d ", vet1[l]);
    }

    printf("\n");

    // print V2
    printf("V2: ");
    for(c=0; c<C; c++){
        printf("%d ", vet2[c]);
    }
}

int main()
{
  int L = 3, C = 3;
  int M[3][3] = {
      {3,3,3},{4,4,4},{5,5,5}
  };
  
  int vetor1[3], vetor2[3];
  
  
  funcao(L, C, M, vetor1, vetor2);
  exibir_mat(L,C,M);
  printf("\n");
  exbir_vet1(L, C, vetor1, vetor2);
  
}
