/**************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

***************************/
#include <stdio.h>
#include <string.h>

// criação da struct
typedef struct letras{
    char letra;
    int quant; // quantidades de letras na string principal
}Tletras;


// faz a verificação se a letra já exite na struct Tletras
int verific(int i, int quant_vet, char vet[], Tletras vetor_letras[]){
    
    int k;
    for(k=0; k<quant_vet; k++){
        if(vet[i] == vetor_letras[k].letra){
            return 1;
        }
    }
    return 0;
}

// função que adiciona os valores na struct Tletras
void func_comp(int quant, char vet[], int *quant_vet, Tletras vetor_letras[]){
    
    int i, cont, k;
    int result = 0;

    for(i = 0; i < quant; i++){
        cont = 0;

        if(verific(i, result, vet, vetor_letras) == 0){

            for(k = 0; k < quant; k++){
                if(vet[i] == vet[k]){
                    cont++;
                }
            }

            vetor_letras[result].letra = vet[i];
            vetor_letras[result].quant = cont;
            result++;
        }
    }

    *quant_vet = result;
}

void ordenar_struct(int quant, Tletras vet[])
{
    int i, j;
    Tletras temp;

    for (i=0;i<quant;i++)
    {
        for (j=0;j<quant-1;j++)
        {
            if (vet[j].letra > vet[j+1].letra)
                {
                    temp = vet[j];
                    vet[j] = vet[j+1];
                    vet[j+1] = temp;
                }   
        }
    }
}


// exibir o struct
void exibir_struct(int quant, Tletras vet[])
{
    int i;
    
    for(i=0; i<quant;i++)
    {
        printf("%i° numero \n", i );
        printf("letra: %c \n", vet[i].letra);
        printf("quantidade: %i \n\n\n", vet[i].quant);
    }
}


int main(){
    
    Tletras vet[9];
    char string[10] = "kkkkkkkkkk";
    int quantidade=9;
    
    func_comp(10, string, &quantidade, vet);
    
    ordenar_struct(quantidade, vet);

    exibir_struct(quantidade, vet);
}