/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
void invet_mat(int lin, int col, int mat[lin][col], int n1, int n2){
    
    int l, k, sec[5], i = 0;
    
    for(l=0; l < lin; l++){
        for(k=0;k < col; k++){
            if(k == n1){
            sec[i] = mat[l][n1];
            i++;
            }
            else if(k == n2){
            mat[l][n1] = mat[l][n2];
            }
        }
    }
    for(k=0; k < lin; k++){
        
        mat[k][n2] = sec[k];
        
    }


}
void exvir_mat(int lin, int col, int mat[lin][col]){
    
    int l, k;
    
     for(l=0; l < lin; l++){
        for(k=0;k < col; k++){
           printf("%i", mat[l][k]);
        }
        printf("\n");
}
 printf("\n");
}
int main()
{
    int mat[3][3]  = {
        
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    
    int col1 = 1;
    int col2 = 2;
    
    exvir_mat(3,3,mat);
    invet_mat(3, 3, mat, col1, col2);
    
    exvir_mat(3,3,mat);
}