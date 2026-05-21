/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


void exibirvet(int vetB[], int quant){
	    int i;
	printf ("\nElementos do vetor: ");
	for (i=0;i<quant;i++)
	{
	    printf("%i ", vetB[i]);
		
	}
	
	printf ("\n\n");
	}



void quantetor(int vetor[], int quantidade, int *vetB){
    
int i, k, cont=0;
    
for(i=0;i<quantidade;i++){
    
    cont = 0;
    for(k=0;k<quantidade;k++){
        if(vetor[i] == vetor[k]){
            cont++;
        }
    }
    vetB[i] = cont;
    
}
}



int main()
{
    int vetor[10] = {5, 2, 10, 4, 5, 8, 5, 10, 4, 4};
    int vetb[10], quant, i;
    
    quantetor(vetor, 10, vetb);
    exibirvet(vetb, 10);
}