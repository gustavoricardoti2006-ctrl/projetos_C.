/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
// montagem de struct aluno
 typedef struct aluno{
        char nome[50];
        int matricula;
        int serie;
        char genero;
        float av1;
        float av2;
        float media;
        char sit;
    } Taluno;
    
    
    
// exibi os alunos   
void exibir_alun(int quant, Taluno vet_alun[]){
    int i;
    
    for(i=0; i< quant; i++){
        printf("Nome: %s \n", vet_alun[i].nome);
        printf("matricula: %i \n", vet_alun[i].matricula);
        printf("serie: %i \n", vet_alun[i].serie);
        printf("genero: %c \n", vet_alun[i].genero);
        printf("A noas da av1: %2f e av2: %2f \n", vet_alun[i].av1, vet_alun[i].av2 );
        printf("Media é %f \n", vet_alun[i].media);
        printf("situação: %c", vet_alun[i].sit);
        
        printf("\n\n");
    }
}
// calcula a media das notas dos alunos.
void calcular_med(int quant, Taluno vet_alun[]){
    int i;
    float nota1, nota2, media;
    for(i = 0; i < quant; i++){
        nota1 = vet_alun[i].av1;
        nota2 = vet_alun[i].av2;
        
        media = nota1 + nota2 / 2;
        
        vet_alun[i].media = media;
    }
}

// exibi a quantidade de alunos em situação de 'A'
int exibir_quant_sit(int quant, Taluno vet_alun[], char val){
    
    int i, cont = 0;
    
    for(i=0;i<quant;i++){
        if('A' == vet_alun[i].sit){
            cont++;
        }
    }
    return cont;
    
}
int main()
{
    // vetor do struct 
   Taluno vet_alun[3] = 
   {
   {"Ana Silva", 1001, 2, 'F', 8.5, 7.0, 0.0, 'A'},
   {"Carlos Souza", 1002, 3, 'M', 5.0, 6.0, 0.0, 'R'},
   {"Juliana Costa", 1003, 1, 'F', 9.0, 8.5, 0.0, 'A'}
   };
   
   int vet_med[3], resp;
   
   calcular_med(3, vet_alun);
   
   exibir_alun(3, vet_alun);
  
   resp = exibir_quant_sit(3, vet_alun, 'A');

   printf("%i", resp);
}