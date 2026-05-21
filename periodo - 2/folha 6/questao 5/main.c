/*
	FAETERJ-Rio
	Fundamentos de Programação - FPR - Manhã
	Data: 06/05/2026

	Lista de Exercícios IX (Arquivos):
	
	Questão 05:
	Faça uma função que, dado um arquivo A contendo números reais, um por 
	linha, crie um novo arquivo B contendo os mesmos elementos de A, 
	porém ordenados decrescentemente e sem repetição.
*/

//importação de bibliotecas
#include <stdio.h>

//protótipos das funções
int gerarArquivoOrdenado (char nomeArqA[], char nomeArqB[]);
int busca (char nomeArq[], int limite, int *maior);

//main
void main ()
{
	//declaração de variáveis
	char nomeArquivoA[30], nomeArquivoB[30];
	
	//lendo os nomes dos arquivos
	printf ("Nome do primeiro arquivo: ");
	gets (nomeArquivoA);
	
	printf ("Nome do segundo arquivo: ");
	gets (nomeArquivoB);
	
	//chamando a função
	if (gerarArquivoOrdenado (nomeArquivoA, nomeArquivoB) == 1)
	{
		printf ("\n\nArquivo %s gerado com sucesso!", nomeArquivoB);
	}
	else
	{
		printf ("\n\nErro na abertura dos arquivos!");
	}
}


int gerarArquivoOrdenado (char nomeArqA[], char nomeArqB[])
{
	FILE *arq1 = fopen(nomeArqA, "r");
	FILE *arq2 = fopen(nomeArqB, "w");
    int maior, limite = 9999;
	
	if(arq1 == NULL || arq2 == NULL){
	    fclose(arq1);
	    fclose(arq2);
	    return 0;
	}
	else{
	    while(busca(nomeArqA, limite, &maior) == 1){
	        
	        fprintf(arq2, "%i \n", maior);
	        
	        limite = maior;
	    }
	}
	fclose(arq2);
	fclose(arq1);
	return 1;
}

int busca(char nomeArq[], int limite, int *maior){
   int i, achou = 0;
   FILE *arq1 = fopen(nomeArq, "r");
   
   *maior = -9999;
   while(fscanf(arq1, "%i", &i) != EOF){
       if(i < limite){
           
           achou = 1;
           if(i > *maior){
               *maior = i;
           }
       }
   }
   
   return achou;

}


