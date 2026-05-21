/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

a. Calcular o total vendido durante o ano;
b. Dado um mês fornecido pelo usuário,
determinar o total vendido nesse mês;
c. Dado um funcionário fornecido pelo
usuário, determinar o total vendido por ele
durante o ano;
d. Determinar o mês com maior índice de
vendas;
e. Determinar o funcionário que menos
vendeu durante o ano.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>

void preencher_func(int l, int c, int mat[l][c]){
    int j, k;
    
    for(j =0; j < l; j++){
        for(k=0;k<c; k++){
            mat[j][k] = rand() % 10;
        }
    }
}

void funcao(int l, int c, int mat[l][c],int mes , int func, int *resp_a, int *resp_b, int *resp_c, int *resp_d, int *resp_e){
    
    int j, k, totalano = 0, totalmes = 0, mes_select =0, func_select = 0, anterior, mes_mais_vendido, func_menos_vende, cont;
    
    for(j=0; j<l;j++){
        for(k=0; k< c; k++){
            totalano+= mat[j][k];
            totalmes+= mat[j][k];
            
            if(j == mes){
                mes_select += mat[mes][k];
            }
            
            if(k == func){
                func_select += mat[j][func];
            }
        }
       
        if(anterior < totalmes){
            anterior = totalmes;
            mes_mais_vendido = j;
        }
        totalmes = 0;
    }
    
    *resp_a = totalano;
    *resp_b = mes_select;
    *resp_c = func_select;
    *resp_d = mes_mais_vendido;
    
    printf("%d \n", mes_mais_vendido);
    
    anterior = 0;
    
    for(k = 0; k < c; k++){
        
        cont = 0;
          
        for(j=0; j<l; j++){
            cont+= mat[c][j];
        }
         if(anterior == 0){
            anterior = cont;
            func_menos_vende = k;
        }
        else if(anterior < cont){
            anterior = cont;
            func_menos_vende = k;
        }
      
    
    }
    
    printf("%d \n", func_menos_vende);
    *resp_e = func_menos_vende;
    
    
}


void exibir(int l, int c, int mat[l][c]){
    
    for(int i=0; i<l; i++){
        for(int j=0; j<c; j++){
            printf("%3d ", mat[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int mes, func, mat[12][10];
    
    int a,b,c,d,e;
    printf("escolha um mes e um func");
    scanf("%d %d", &mes, &func);
    
    preencher_func(12,10,mat);
    
    exibir(12, 10, mat);
    
    funcao(12, 10,mat, mes, func, &a, &b, &c, &d, &e);
    
printf("Total no ano: %d\n", a);
printf("Total no mes %d: %d\n", mes, b);
printf("Total do funcionario %d: %d\n", func, c);
printf("Mes com maior venda: %d\n", d);
printf("Funcionario que menos vendeu: %d\n", e);
}
