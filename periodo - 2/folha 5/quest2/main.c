/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#define TAM 5

typedef struct data{
    int dia;
    char mes;
}Tdata;


int funçao_mes(int quant, Tdata vet_mes[],int mes){
    
    int i, cont = 0; 
    for(i=0; i<quant;i++){
        if(mes == vet_mes[i].mes){
            cont++;
        }
    }
    return cont;
    
    
}
int funçao_dia(int quant, Tdata vet_mes[],int dia1,int dia2){
    int i, cont = 0;
    for(i=0;i<quant;i++){
        if(vet_mes[i].dia >= dia1 && vet_mes[i].dia <=dia2){
            cont++;
        }
    }
    return cont;
}



int main(){
    
Tdata aniver[TAM] = { {24, 9} , {30, 5} , {28, 12} , {20,10} , {14,12} };

int mes, dia1, dia2, resp, resp2;

printf("Me diga o Mes que vc quer");
scanf("%i", &mes);

printf("Me diga o dia1 e o dia2 que vc quer");
scanf("%i %i", &dia1, &dia2);


resp = funçao_mes(TAM, aniver, mes);
resp2 = funçao_dia(TAM, aniver, dia1, dia2);

printf("no mes %i, tem %i pessoas \n", mes, resp);
printf("no dia %i até o dia %i, tem %i", dia1, dia2, resp2);

}