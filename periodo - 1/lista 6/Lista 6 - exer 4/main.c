/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
   int i, pess, quant, percn, sumfi = 0, habis = 5, medfi;
   float sal, sumsal = 0, med, medpercn, maiorsal = 0;
   
   for(i=1; i <= habis; i++){
       printf("Me diga seu salario: ");
       scanf("%f", &sal);
       printf("Me diga a quantidade de filhos q vc tem: ");
       scanf("%i", &quant);
       
       sumsal+=sal;
       sumfi+=quant;
       
       if(sal <= 1000){
           percn++;
       }

       if(i==1){
           maiorsal = sal;
       }
       else if(sal > maiorsal){
           maiorsal = sal;
       }
       
   }
   med = (float)sumsal/habis;
   medfi =sumfi/habis;
   medpercn = (float)(percn/habis) * 100;
   printf("-------------------------------------------------------\n");
   printf("A media de salario da populacao: %.2f \n", med);
   printf("Um hanitante gera cerca de %i filhos \n", medfi);
   printf("O maior salario é %.2f \n", maiorsal);
   printf("A media de pessoas com salario menor ou igual a 1000 é %.2f \n", medpercn);
   printf("-------------------------------------------------------\n");

}
