#include <stdio.h>
#include <stdlib.h>

int main(){

    system("clear");

    int idade;
    float emprestimo, renda;

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    printf("Qual sua renda mensal: ");
    scanf("%f", &renda);

    float limite = 10 * renda;
    
    if(idade >= 18 && idade <= 70)
    {
        printf("Digite o valor do emprestimo desejado: R$");
        scanf("%f", &emprestimo);

        if(emprestimo > limite)
        {
            printf("Valor acima do limite permitido. Valor permitido (%.2f)", limite);
        }
        else
        {
            printf("Emprestimo APROVADO");
        }
    }
    else 
    {
        printf("Emprestimo NEGADO");
    }
}