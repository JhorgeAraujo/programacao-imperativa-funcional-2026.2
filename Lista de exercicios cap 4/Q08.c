#include <stdio.h>

int main(){
    int ano;
    printf("Digite um ano: ");

    while (scanf("%d", &ano) != 1 || ano < 1)
    {
        printf("Entrada invalida!\nDigite apenas numeros: ");
        
        while (getchar() != '\n');
    }
    
    if ((ano % 4 == 0 && ano % 100 != 0) || ano % 400 == 0)
    {
        printf("O ano é bissexto\n");
    }
    else
    {
        printf("O ano nao é bissexto");
    }
}