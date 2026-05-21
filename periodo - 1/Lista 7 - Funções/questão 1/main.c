/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.
Desenvolver uma função que exiba os múltiplos
de N compreendidos no intervalo definido por
A e B.
*******************************************************************************/
#include <stdio.h>

void mult (int n, int a , int b){

    int i;
    
    for(i = a; i<=b; i++){
        if(i%n==0){
            printf("%i ", i);
        }
    }
}

void main(){
    
    int n, a, b;
    printf("Me diga o valor de n");
    scanf("%i", &n);
    
    printf("Me diga o valor de a e b");
    scanf("%i %i", &a, &b);
    
    mult(n, a, b);
}


