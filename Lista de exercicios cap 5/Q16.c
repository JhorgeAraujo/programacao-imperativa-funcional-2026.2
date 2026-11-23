#include <stdio.h>
#include <stdlib.h>

int ehBissexto(int ano);

int main(){
    system("clear");

    int ano;
    
    printf("Digite um ano: ");
    scanf("%d", &ano);

   if (ehBissexto(ano))
   {
    printf("o ano é bissexto", ano);
   }
   else
   {
    printf("o ano não é bissexto", ano);
   }
}

int ehBissexto(int ano){
    if ((ano % 400 == 0) || (ano % 4 == 0 && ano % 100 != 0))
    {
        return 1;
    }
    return 0;
}