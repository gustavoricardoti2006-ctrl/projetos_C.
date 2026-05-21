#include <stdio.h>



int inserir(char vet[], int quant, char string[])
{

    int i, cont = 0, k, l, o=0;
    for(i=0; vet[i] != '\0'; i++){
      if((vet[i] >= 1 && vet[i] <= 100000000000) && vet[i] == '`' && vet[i] == '.' && vet[i] == '?' && vet[i]== '!' && vet[i] == '^' && vet[i] == ';' && vet[i] == ',' ){
            return -1;
        }
    }
    for(i=0; vet[i] != '\0'; i++){
        if(vet[i] == ' '){
            cont++;
           printf("%i", quant);
           
          if(quant == 1){
              for(k=0, o=0; vet[k] != ' '; k++){
                  string[o] = vet[k];
                
              }
              string[o] = '\0';
              return 1;
          }
            if(cont == quant){
                
            
                for(k=i-1; vet[k] != ' '; k--){
                    l = k;
                }
                for(l, o;vet[l] != ' '; l++, o++)
                {
                   string[o] = vet[l];
                }
            }
        }
    }
    
    if (cont < quant)
    {
            return 0;
    }
   
    string[o] = '\0';
    return 1;
}

void main()
{
    char vet[] = "Texto feito para estudar.";
    char string[20];
    
    int pos = 1, resp;
    resp = inserir(vet, pos, string);
    if(resp == 0){
        printf("valor nao encontrado");
        
    }else if(resp == 1){
        printf("%s", string);
    }
    else{
        printf("nada");
    }
    
}