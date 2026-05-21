/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


void tirarc(char letra, char func[]){
    int i=0, b;

        while(func[i] != '\0'){
        if(func[i] == letra){
            for(b=i; func[b] != '\0'; b++){
                func[b] = func[b+1];
              
            }
        }
        else{
            i++;
        }
    }
    
    

    
}

int main(){
    
    char carac;
    char palavra[] = "coordenacao";
    printf("me diga a letra \n");
    scanf("%c", &carac);
    int i = 0;
    tirarc(carac, palavra);
    printf("%s", palavra);
}
