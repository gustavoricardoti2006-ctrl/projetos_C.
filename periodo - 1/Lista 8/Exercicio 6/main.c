/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

float calc(int n){
   int i, cont, potenc = 1, baixo = 1, cont2, cima = 1;
   float sum = 1, sum2, result;
   
   for(i=1; i <= n; i++){
      baixo = 1;
      cima = 1;
      potenc = n-i;
      for(cont = 1; cont <= i; cont++){
          cima *= potenc;
          baixo *= cont;
      } 
      result = ((float)cima/baixo);
      printf("%.1f \n", result);
      sum += result;
   }
     
    return sum;
}


int main(){
    int num;
    float resp;
    
    printf("Me diga um numero");
    scanf("%i", &num);
    
    resp = calc(num);
    printf("\n O resultado final é %.2f", resp);
}

