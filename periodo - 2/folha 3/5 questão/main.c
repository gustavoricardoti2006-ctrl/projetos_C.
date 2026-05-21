/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>



void funcao(int l, int c, int mat[l][c], int vet[] ){
    
    int j, k, cont , i=0;
    
  
    
    for(k=0;k<l;k++){
        cont = 0;
        for(j=0;j<c;j++){
            cont+= mat[k][j];
        }
        vet[i] = cont;
        
        i++;
        
    }
} 
// void matriz_aleatroria(int l, int c, int mat[l][c]){
    
    
//     int j, k;
    

    
//     for(k=0; j<l; j++){
//         for(k=0; k<c;k++){
//             mat[j][k] = rand() % 10;
//         }
//     }
// }


void exibir_func(int l, int c, int mat[l][c]){
    int j, k;
    
    for(j=0;j<l;j++){
        for(k=0;k<c;k++){
            printf("%3d", mat[j][k]);
        }
        printf("\n");
    }
}

int main(){
    int principal[3][3] = {{3,3,3}, {4,4,4}, {5,5,5}};
    // matriz_aleatroria(3, 3, principal);
    
    
    
    int vet[20], i;
    
    funcao(3, 3, principal, vet);
    
    exibir_func(3, 3, principal);
    
    for (int i = 0; i < 3; i++) {
        printf("%3d ", vet[i]);
    }
    
}