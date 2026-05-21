#include <stdio.h>

int main()
{
    int matri, gen, idade, anos, sum, menor = 0, fem = 0;
    
    int maisvelho, maisnovo = 0, result = 0, step, result2 = 0, i,masc = 0;
    
    float media = 0, sal;
    
    while(1){
        printf("me diga sua matricula \n");
        scanf("%i", &matri);
        printf("me diga seu genero: 1 - masc, 0 - fem \n");
        scanf("%i", &gen);
        printf("idade do Funcionario \n");
        scanf("%i", &idade);
        printf("me diga seu salario e a quanto tempo vc trabalha(anos) \n");
        scanf("%f, %i", &sal, &anos);
        
        if(maisnovo == 0){
            maisnovo = anos;
        }
    
        if(anos > maisvelho){
            maisvelho = anos;
            result = matri;
        }
    
        
        if(anos <= maisnovo){
          maisnovo = anos;
          result2 = matri;
         
        }
  

        sum = idade - anos;
        
        if(sum < 21 || idade < 21){
            menor++;
        }
     
        if(gen == 0){
            fem++;
        }
        else if(gen == 1){
            masc++;
            media += sal;
        }
        
    media /=masc;
    printf("---------------------------------------- \n");
    printf("Funcionarios que começaram de menor = %i \n", menor);
    printf("Funcionarios femininos = %i \n", fem);
    printf("Media de salario dos homens é %.2f \n", media );
    printf("o mais velho é %i, e o mais novo é %i \n", result, result2 );
     printf("---------------------------------------- \n");
      
    }
   
}