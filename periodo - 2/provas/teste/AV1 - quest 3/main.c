/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

typedef struct numero{
    int num;
    int quant;
    int p1;
    int p2;
}Tnumero ;

int verificar(int num, Tnumero numeros[], int quant){
    int i;
    
    for(i=0; i< quant;i++){
        if(numeros[i].num == num ){
           
            return 1;
        }
                

    }
    return 0;

 

    
}

void funcao_num(int tam, int vetor[], Tnumero numeros[],int *quant){
    int i, cont=0, k, save, o=0;
    for(i=0;i<tam;i++){
        save = vetor[i];
        if(verificar(save, numeros, *quant) == 0){
            numeros[o].num = vetor[i];
            
            for(k=0; k < tam;k++){
            if(vetor[i] == vetor[k]){
                cont++;
                if(cont == 1){
                    numeros[o].p1 = k;
                }
                numeros[o].p2 = k;
            }
        }
        
        numeros[o].quant = cont;
        cont = 0;
        o++;
        }
        
    }
    *quant = o;
}

void exibir(Tnumero numeros[],int quant){
    int i;
    
    for(i=0; i<quant;i++){
        printf("%d %d %d %d\n", numeros[i].num, numeros[i].quant, numeros[i].p1, numeros[i].p2);
    }
}

int main()
{
   int vetor[11] = {10,15,18,7,10,13,10,15,8,10,7};
   
   int quant = 11;
   
   Tnumero numeros[11];
   
   funcao_num(11, vetor, numeros, &quant);
   
   exibir(numeros, quant);
}