/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
int Verificar_mat(int lin, int col, int mat[lin][col]){
    
    int l, k, i = 0;
    
    
    for(l=0;l<lin;l++){
        
        for(k=0;k<col/2;k++){
            if(mat[l][k] != mat[l][col- 1 - k]){
                
              return 0;
            }
        }
    
    }
        return 1;
    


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


int main(){
    int mat[2][5]  = {
        
        {1, 2, 3, 2, 1},
        {4, 5, 6, 5, 4}
    };
    
    int col1 = 1;
    int col2 = 2;
    int resp;
    
    exvir_mat(2,5,mat);
    resp = Verificar_mat(2, 5, mat);
    
    
    if(resp == 1){
      printf("é");
    }
    else
    {
        printf("Não é");
    }
  
}