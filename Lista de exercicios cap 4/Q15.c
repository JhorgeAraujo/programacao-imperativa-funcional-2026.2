#include <stdio.h>

int main(){
    int idade;
    int tempo_servico;

    printf("Digite a idade do trabalhador: ");
    scanf("%d", &idade);

    printf("Digite o tempo de servico (em anos): ");
    scanf("%d", &tempo_servico);

    if (idade >= 65 || tempo_servico >= 30 || (idade >= 60 && tempo_servico >= 25))
    {
        printf("\nO trabalhador pode se aposentar.\n");
    }
    else
    {
        printf("\nO trabalhador nao pode se aposentar.\n");
    }
}