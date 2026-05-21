/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main(){
    
    int i, n , k;
    
    printf("diga um numero ");
    scanf("%i", &n);
    
    printf("\n");
    
    for(i=1;i<=n;i++){
        
        if(i%2 == 0){
            
            for(k=i; k>=1; k--){
                printf("%i ", k);
            }
           
        } else{
            
            for(k=1; k <= i; k++){
                printf("%i ", k);
            }
            
        }
           printf("\n");
    }
}