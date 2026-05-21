/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

#include <stdio.h>


int strleN(char num[]){
    int i;
    for(i=0;num[i]!= '\0' ;i++);
    return i;
}


char strcpY(char num[], char copi[]){
    int i;
    for(i=0;num[i] != '\0';i++){
        copi[i] = num[i];
    }
    copi[i] = '\0';
}


char strcaiI(char num[],char outronome[]){
    int i = 0, k, b = 0;
    while(1){
       if(num[i] == '\0'){
        for(k=i; outronome[b] != '\0';k++, b++){
            num[k] = outronome[b];
        }
        break;
       }

       i++;
    }
}


int strcmP(char num[], char outronome[]){
    int i, resp;
    for(i=0;num[i] != '\0' || outronome[i] != '\0';i++){
        if(num[i] == outronome[i]){
            resp = 0;
        }
        else if((num[i] > outronome[i])){
           return 1;
        }
        else{
            return -1;
        }
    }
    return resp;
}



int main(){
    char nome[] = "Triste";
    char outronome[] = "Tristesssss";
    int resp;

    
    // char copi[20];
    // int resp;
    
    // resp = strleN(nome);
    // strcpY(nome, copi);
    // strcaiI(nome, outronome);
    resp = strcmP(nome, outronome);
  
    printf("%i", resp);
}