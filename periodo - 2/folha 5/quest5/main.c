/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

O histórico de um aluno é representado por um
vetor de structs onde cada posição armazena o
código da disciplina cursada, semestre e ano
que a cumpriu e a média final na disciplina.
Implementar uma função que exiba o histórico
do aluno com o seguinte formato:
NomeDisciplina1 (código1) MédiaDisciplina1
NomeDisciplina2 (código2) MédiaDisciplina2

.
.
.

NomeDisciplinaN (códigoN) MédiaDisciplinaN
Coeficiente de rendimento: CR
Observações:

1. Para obter os dados da disciplina, um outro
vetor de structs deve ser consultado. Este,
por sua vez, armazena para cada disciplina
do curso as seguintes informações: código,
nome e número de créditos;

2. O coeficiente de rendimento consiste em
uma média ponderada de todos os graus
atribuídos às disciplinas cursadas, onde os
pesos são representados pelo número de
créditos da disciplina;

3. Todos os dados em negrito apresentados no
formato do histórico devem ser obtidos a
partir dos vetores.


*******************************************************************************/
#include <stdio.h>
#include <string.h>


typedef struct disciplina{
    char codigo[10];
    char NomeDisciplina[20];
    int  creditos;
}Tdisciplina;

typedef struct historico{
    char codigo[10];
    char data[6];
    float media;
}Thistorico;

int func_discp(int quant, char cod[] , Tdisciplina vet_disc[]){
          int i;
          for(i=0; i < quant;i++){
                if(strcmp(vet_disc[i].codigo, cod) == 0){
                    return i;
                }      
          }
}

void exibir_hist(int quant, Thistorico vet_hist[], Tdisciplina vet_disc[]){
    int i, resp;
    float soma_media = 0, soma_creditos = 0, cr;
    
    for(i=0;i<quant;i++){
        
            resp = func_discp(quant, vet_hist[i].codigo, vet_disc);
            
            soma_media += vet_hist[i].media * vet_disc[i].creditos;
            soma_creditos += vet_disc[i].creditos;
            
            printf("Aluno n°%i \n", i);
            printf("Nome da materia: %s \n", vet_disc[resp].NomeDisciplina);
            printf("Codigo: %s \n", vet_hist[i].codigo);
            printf("Media: %.1f \n\n ", vet_hist[i].media);
            printf("---------------------- \n\n");
    }
    cr = soma_media / soma_creditos;
    
    printf(" \n \nA media é %.1f", cr);
}

int main(){
    
    Thistorico alunos[5] = {
        {"A001", "012001", 8.5},
        {"A002", "022001", 7.0},
        {"A003", "012023", 9.2},
        {"A004", "012021", 6.8},
        {"A005", "022023", 8.0}
    };

    Tdisciplina disc[5] = {
        {"A001", "Matematica", 4},
        {"A002", "Fisica", 4},
        {"A003", "Quimica", 3},
        {"A004", "Biologia", 3},
        {"A005", "Historia", 2}
    };
    
    exibir_hist(5, alunos, disc);
}
