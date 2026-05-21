/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

float celc(float c){
    float f;
    
    f = (c * 1.8) + 32;
    
    return f;
}

void main(){
    
   float celcios, resp;
   
   printf("informe o graus em celcios");
   scanf("%f", &celcios);
   
   resp = celc(celcios);
   printf("%.1f°", resp);
}




