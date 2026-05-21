/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


int funcao(char nomearquivo[],char nomearquivo2[],char nomearquivo3[]);

int main()
{
    int quant;
    char nomearquivo[30];
    char nomearquivo2[30];
    char nomearquivo3[30];
    
    printf("qual nome do arquivo");
    gets(nomearquivo);
    printf("qual nome do arquivo");
    gets(nomearquivo2);
    printf("qual nome do arquivo");
    gets(nomearquivo3);
    
    quant = funcao(nomearquivo , nomearquivo2, nomearquivo3);
}

int funcao(char nomearquivo[],char nomearquivo2[],char nomearquivo3[]){
    
    FILE *arq = fopen(nomearquivo, "r");
    FILE *arq2 = fopen(nomearquivo2, "r");
    FILE *arq3 = fopen(nomearquivo3, "w");
    
    if(!arq || !arq2 || !arq3){
        fclose(arq);
        fclose(arq2);
        fclose(arq3);
        return -1;
    }
    else{
        
        int tema, temb, a, b;
        
        if(fscanf(arq, "%i", &a) == EOF){
            tema = 1;
        }
        if(fscanf(arq2, "%i", &b) == EOF ){
            temb = 1;
        }
        
        while(!tema && !temb){
            if(a > b){
                fprintf(arq3, "%i \n", b);
                
                if(fscanf(arq2, "%i \n", &b) == EOF){
                    temb = 1;
                }
            }
            else if(b > a){
                fprintf(arq3, "%i \n", a);
                
                if(fscanf(arq, "%i", &a) == EOF){
                    tema = 1;
                }
            }
            else{
                 fprintf(arq3, "%i \n", a);
                
                if(fscanf(arq, "%i", &a) == EOF){
                    tema = 1;
                }
                
                 if(fscanf(arq2, "%i", &b) == EOF){
                    temb = 1;
                }
            }
        }
        
        if(tema == 1){
            if(temb == 0){
                fprintf (arq3, "%d\n", b);
                
                while(fscanf(arq2, "%i", &b) != EOF){
                    fprintf(arq3, "%i \n", b);
                }
            }
        }
        else{
             fprintf (arq3, "%d\n", a);
             while(fscanf(arq, "%i", &a) != EOF){
                    fprintf(arq3, "%i \n", a);
                }
        }
        
        fclose(arq);
        fclose(arq2);
        fclose(arq3);
        return 0;
    }
}