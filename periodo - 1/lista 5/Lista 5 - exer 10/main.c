/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

Foi feita uma pesquisa entre os habitantes
de uma região e coletados os dados de
altura e gênero das pessoas. Faça um
programa que leia as informações de 50
pessoas e informe:
 a maior e a menor alturas
encontradas;
 a média de altura das mulheres;
 a média de altura da população;
 o percentual de homens na
população.

*******************************************************************************/

#include <stdio.h>

int main()
{
  int num_cart, num_mult, n, maior_pagador = 0;
  float val_mult = 0, maior_val = 0, total_mult = 0, result = 0 ;
  
  while(1){
      
      printf("Qual o numero da sua carteira? \n");
      scanf("%i", &num_cart);
      
      printf("quantidades de multas \n");
      scanf("%i", &num_mult);
      
      for(n=1; n<=num_mult ;n++){
          printf("Valor da multa %i°: \n", n);
          scanf("%f", &val_mult);
          result += val_mult;
      }
      printf("O motorista com carteira %i, ira pagar o valor de %.2f \n", num_cart, result);
      
      total_mult += result;
      
      if(maior_val == 0){
          maior_val = result;
          maior_pagador = num_cart;
      }
      if(result > maior_val){
          maior_val = result;
          maior_pagador = num_cart;
      }
  printf("-------------------------------------------- \n");
  printf("Valor das multas no total = %.2f \n", total_mult);
  printf("O maior pagador é o %i \n", maior_pagador);
  printf("-------------------------------------------- \n");
  result = 0;
  }
  

  
}

