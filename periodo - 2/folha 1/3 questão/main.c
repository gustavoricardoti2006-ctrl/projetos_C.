/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


int strleN(char num[]){
    int i;
    for(i=0;num[i]!= '\0' ;i++);
    return i;
}

int funcao(char sing[], char sub[], int pos, int caracteres){
    int i, b = 0, resp;
    
    resp = strleN(sing);
    
     if((pos > resp || pos < 0 ) || (caracteres > resp || caracteres <= 0)){
        sub[0] = '\0';
        return 0;
    }
    else{
        
    for(i = pos; b < caracteres && sing[i] = '\0'; i++, b++){
        sub[b] = sing[i];
    }
    
    sub[b] = '\0';
    return 1;
    }
}





int main()
{
  char string[] = "avaliacao";
  char substring[10];
  
  int pos, carc, resp;
  
  printf("qual posicao vc deseja? e diga a quantidade de caracteres: \n");
  scanf("%i %i", &pos ,&carc);
  

  
  resp = funcao(string, substring, pos, carc);
  if(resp == 0){
      printf("erro");
  }else{
      printf("%s", substring);
  }
  
  
}
