/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

typedef struct func{

int matricula;
char nome[50];
char genero;
float salario;

} Tfunc;


void func_desloq(int quant, Tfunc vet_func[], char gen, Tfunc vet2[]){
    
    int i = 0, j=0, k, o;
    
    while(i<quant){
        if(vet_func[i].genero == gen){
            vet2[j] = vet_func[i];
            j++;
        }
        i++;
    }
    
    for(i=j, o = 0;i<quant; o++){
        if(vet_func[o].genero != gen){
            vet2[i] = vet_func[o];
            i++;
        }
    }
    
    
    for(i=0; i<quant; i++){
        vet_func[i] = vet2[i];
    }
    
}

void exibir_vet(int quant, Tfunc vet_func[]){
    int i;
         for(i = 0; i < quant; i++){
        printf("Matricula: %d\n", vet_func[i].matricula);
        printf("Nome: %s\n", vet_func[i].nome);
        printf("Genero: %c\n", vet_func[i].genero);
        printf("Salario: %.2f\n", vet_func[i].salario);
        printf("-------------------------\n");
        }
}

int main(){
 Tfunc funcionarios[6] = {
    {1001, "Carlos Silva", 'M', 3500.50},
    {1002, "Ana Souza", 'F', 4200.00},
    {1003, "Joao Pereira", 'M', 2800.75},
    {1004, "Mariana Lima", 'F', 5100.20},
    {1005, "Lucas Oliveira", 'M', 3900.00},
    {1005, "Lucas Oliveira", 'M', 3900.00}
};
Tfunc vet2[6];

func_desloq(6, funcionarios, 'F', vet2);

exibir_vet(6, funcionarios);
}
