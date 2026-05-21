/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.


Fazer um programa que auxilie o órgão
regulador no cálculo do total de recursos

arrecadados com a aplicação de multas de
trânsito.
O programa deve ler as seguintes
informações para cada motorista:
 O número da carteira de motorista;
 Número de multas;
 Valor de cada uma das multas.
Deve ser exibido o valor da dívida de cada
motorista e ao final da leitura o total de
recursos arrecadados (somatório de todas
as multas). O programa também deverá
apresentar o número da carteira do
motorista que obteve o maior número de
multas.
QUESTÃO 09:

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
