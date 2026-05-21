/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.
Desenvolver um programa que calcule a
soma dos números de 1 a N, sendo N um
número inteiro fornecido pelo usuário.
*******************************************************************************/
#include <stdio.h>

int main()
{
 int quant, raz, i, a1 = 0, an;
 
 printf("Por onde vai começar?");
 scanf("%i", &a1);
 
 printf("Quantidade de numeros");
 scanf("%i", &quant);
 
 printf("Qual vai ser a razao");
 scanf("%i", &raz);
 
 an = a1 + (quant - 1) * raz;
 
 for(i = 1;i <= quant; i++, a1*=raz){
     if(a1 <= an){
            printf("%i ", a1);
     }
 }
  
}
