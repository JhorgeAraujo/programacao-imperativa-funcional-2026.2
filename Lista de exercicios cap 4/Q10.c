#include <stdio.h>

int main(){
    int num;

    printf("Digite um numero inteiro: ");
    if (scanf("%d", &num) != 1)
    {
        printf("Entrada invalida! Digite apenas numeros inteiros.\n");
        return 1;
    }

    if (num % 2 == 0) 
    {
        printf("É par\n");
    } 
    else 
    {
        printf("Nao é par\n");
    }

    if (num > 0) 
    {
        printf("É positivo\n");
    } 
    else if (num < 0) 
    {
        printf("É negativo\n");
    } 
    else 
    {
        printf("zero\n");
    }
}