/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
int main()
{
int numero, m, d, c, u, d_;
printf("diga um numero");
scanf("%i", &numero);

if(numero >= 1 && numero <= 9999){
    
m = numero/1000;
c = (numero/100)%10;
d = (numero/10)%10;
u = numero%10;
d_ = (d * 10) + u;

switch(m){
case 1:
printf("mil ");
break;
case 2:
printf("dois mil ");
break;
case 3:
printf("tres mil ");
break;
case 4:
printf("quatro mil ");
break;
case 5:
printf("cinco mil ");
break;
case 6:
printf("seis mil ");
break;
case 7:
printf("sete mil ");
break;
case 8:
printf("oito mil ");
break;
case 9:
printf("nove mil ");
break;
default:
break;
}
switch(c){
case 1:
printf("cento ");
break;
case 2:
printf("dozentos ");
break;
case 3:
printf("treszentos ");
break;
case 4:
printf("quatrocentos ");
break;
case 5:
printf("Quinhetos ");
break;
case 6:
printf("seiscentos ");
break;
case 7:
printf("setecentos ");
break;
case 8:
printf("oitocentos ");
break;
case 9:
printf("novecentos ");
break;
case 0:
break;
}
if(d_ > 9 && d_ < 20 ){
switch(d_){
case 10:
printf("dez ");
break;
case 11:
printf("onze ");
break;
case 12:
printf("doze ");
break;
case 13:
printf("trese ");
break;
case 14:
printf("quartorse ");
break;
case 15:
printf("Quinse ");
break;
case 16:
printf("deseseis ");
break;
case 17:
printf("desesete ");
break;
case 18:
printf("dezoito ");
break;
case 19:
printf("dezenove ");
break;
}
}
else{
switch(d){
case 2:
printf("vinte ");
break;
case 3:
printf("trinta ");
break;
case 4:
printf("quarenta ");
break;
case 5:
printf("cinquenta ");
break;
case 6:
printf("sessenta ");
break;
case 7:
printf("cetenta ");
break;
case 8:
printf("oitenta ");
break;
case 9:
printf("noventa ");
break;
}
switch(u){
case 1:
printf("um ");
break;
case 2:
printf("dois ");
break;
case 3:
printf("tres ");
break;
case 4:
printf("quatro ");
break;
case 5:
printf("cinco ");
break;
case 6:
printf("seis ");
break;
case 7:
printf("sete ");
break;
case 8:
printf("oito ");
break;
case 9:
printf("nove ");
break;
}
}
}
else{
printf("erro");
}
}