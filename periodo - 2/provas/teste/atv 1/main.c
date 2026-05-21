/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void func(int quant, char string[], int pos, int quant_reslt, char result[]){
    char st2[quant], k, i=0;
    
    while(string[i] != '\0'){
        if(i < pos){
            st2[i] = string[i];
            i++;
        }
        else if(i == pos){
            for(k=0; result[k] != '\0'; k++){
                st2[i] = result[k];
                i++;
            }
        }
        else{
            for(k=i; string[k] != '\0'; k++){
                st2[i+1] = string[k];
                i++;
            }
        }
    }
    st2[i] = '\0';
    printf("%s", st2);
}

int main()
{
    char string[16] = "e ai , vc vem ?";
    char result[5] = "voce";
    
    func(16, string, 6, 5, result );
}