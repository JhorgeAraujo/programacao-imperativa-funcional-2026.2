#include <stdio.h>

int main(){
    int a, b, c, aux;

    printf("Digite o primeiro numero: ");
    scanf("%d", &a);

    printf("Digite o segundo numero: ");
    scanf("%d", &b);

    printf("Digite o terceiro numero: ");
    scanf("%d", &c);

    if (a > b) 
    {
        aux = a;
        a = b;
        b = aux;
    }

    if (a > c)
    {
        aux = a;
        a = c;
        c = aux;
    }

    if (b > c) 
    {
        aux = b;
        b = c;
        c = aux;
    }

    printf("\nEm ordem crescente: %d, %d, %d\n", a, b, c);
}