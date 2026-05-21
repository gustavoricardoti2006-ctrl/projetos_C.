/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

QUESTÃO 08: Faça um programa que leia
um número real x e um número inteiro y.
Em seguida, o programa deve ler 100
números reais e calcular quantos destes
estão no intervalo definido por [x-y,x+y].

*******************************************************************************/
#include <stdio.h>

int main()
{
    int x, i, cont = 0;
    float y, sum, dif, num;
    
    printf("qual o valor de x e y: ");
    scanf("%i %f", &x, &y);
    
    sum = x + y;
    dif = x - y;
    
    for(i=1;i<=10;i++){
        printf("%i numero: ", i);
        scanf("%f", &num);
        if(num >= dif && num <=sum){
            cont++;
        }
    }
    printf("A %i entre %.2f e %.2f", cont, dif, sum);
}
