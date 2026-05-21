#include <stdio.h>
#include <string.h>

typedef struct ano{
    int fabricacao;
} TAno;

typedef struct carro{
    
    char placa[8]; 
    char modelo[20];
    char marca[20];
    char cor[15];
    int Km;
    TAno ano;
    float valor;
    int tipo; 
    
} TCarro;

// Função para exibir carros com filtros
void exibir_carros(int quant, TCarro vet_est[], char modelo[], int an1, int an2, int val){
    
    int i;
    for(i = 0; i < quant; i++){
        if((strcmp(vet_est[i].modelo, modelo) == 0) &&
           (vet_est[i].ano.fabricacao >= an1 && vet_est[i].ano.fabricacao <= an2) &&
           (vet_est[i].valor <= val)){
            
            printf("Placa: %s\n", vet_est[i].placa);
            printf("Modelo: %s\n", vet_est[i].modelo);
            printf("Marca: %s\n", vet_est[i].marca);
            printf("Cor: %s\n", vet_est[i].cor);
            printf("Quilometragem: %d\n", vet_est[i].Km);
            printf("Ano de Fabricacao: %d\n", vet_est[i].ano.fabricacao);
            printf("Valor: %.2f\n", vet_est[i].valor); // corrigido
            printf("Tipo: %s\n", (vet_est[i].tipo == 0) ? "0 km" : "Usado");
            printf("\n");
        }
    }
}

// Função para reajustar carros 0km
void reajuste_car(int quant, TCarro vet_est[], int porcent){
    int i;
    
    for(i = 0; i < quant; i++){
        if(vet_est[i].tipo == 0){
            vet_est[i].valor = vet_est[i].valor + (vet_est[i].valor * porcent / 100.0);
        }
    }
}

// Função para retirar carro pela placa
void retirar_carros(int *quant, TCarro vet_est[], char placa[]){
    int i, j;
    
    for(i = 0; i < *quant; i++){
        if(strcmp(vet_est[i].placa, placa) == 0){
            
            for(j = i; j < *quant - 1; j++){ // corrigido
                vet_est[j] = vet_est[j+1];
            }
           
            (*quant)--;
            i--; // evita pular elemento
        }
    }
}

int main()
{
    TCarro estoque[3] =
    {
        {"ABC1234", "Civic", "Honda", "Preto", 0, {2022}, 120000, 1},
        {"DEF5678", "Civic", "Toyota", "Branco", 50000, {2003}, 90000.0, 0},
        {"GHI9012", "Civic", "Honda", "Prata", 30000, {2017}, 80000, 0}
    };
    
    int val = 3;
    
    printf("----Carros iniciais----\n");
    exibir_carros(val, estoque, "Civic", 2001, 2025, 20000000);

    reajuste_car(val, estoque, 5);
    
    printf("----Valor reajustado----\n");
    exibir_carros(val, estoque, "Civic", 2001, 2025, 20000000);

    retirar_carros(&val, estoque, "ABC1234");
     
    printf("----Após remover carro----\n");
    exibir_carros(val, estoque, "Civic", 2001, 2025, 20000000);

    return 0;
}
