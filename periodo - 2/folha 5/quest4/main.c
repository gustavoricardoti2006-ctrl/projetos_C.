/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

  Considere a existência de um vetor de structs
com quant posições, onde cada uma destas
armazena os seguintes dados sobre um grupo
de pessoas: nome (string), gênero (char) e
idade (int). Pede-se uma função que determine
se os elementos deste vetor estão ordenados e
retorne 1, caso estejam ordenados, e 0, caso
contrário.

Observação: o vetor será considerado ordenado se
estiver organizado crescentemente em função da
idade. Porém, no caso de pessoas com a mesma
idade, estas devem estar ordenadas crescentemente
pelo nome.



*******************************************************************************/

#include <stdio.h>
#include <string.h>

typedef struct aluno{
    char nome[50];
    char genero;
    int idade;
}Taluno;


 int func_ordem(int quant, Taluno vet_pess[]){
     
     int i;
     
     for(i=0;i<quant;i++){
         if(vet_pess[i].idade == vet_pess[i+1].idade){
             if(strcmp(vet_pess[i].nome, vet_pess[i+1].nome) > 0){
                 return 0;
             }
         }
         else{
             if(vet_pess[i].idade > vet_pess[i+1].idade){
                 return 0;
             }
         }
     }
      return 1;
     
 }


int main(){
    
     Taluno pessoas[3] = {
        {"Ana Silva", 'F', 20},
        {"Carlos Souza", 'M', 20},
        {"Mariana Lima", 'F', 22}
    };
    
    
     if(func_ordem(3, pessoas) == 1){
         printf("é crescente");
     }
     else{
         printf("não é");
     }
}