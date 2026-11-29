#include <stdio.h>
#include <stdlib.h>

int main(){

    system("clear");

    int idade, dia;

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    do
    {
        printf("Digite o dia da semana (7 = sabado, 1 = domingo, ...): ");
        if (scanf("%d", &dia) != 1)
        {
            while (getchar() != '\n');
            dia = 0;
        }

    }while (dia < 1 || dia > 7 );

    if (idade <= 12 || idade >= 60 || dia == 4)
    {
        printf("O ingresso custa R$20.00");
    }
    else
    {
        printf("O ingresso custa R$40.00");
    }
}  
