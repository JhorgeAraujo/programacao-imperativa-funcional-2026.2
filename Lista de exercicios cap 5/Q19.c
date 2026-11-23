#include <stdio.h>
#include <stdlib.h>

void contagem(int n);
void contagemCrescente(int n);

int main(){
    system("clear");

    int n;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Numero invalido. Digite um valor maior que zero.\n");
        return 1;
    }

    printf("\nContagem regressiva:\n");
    contagem(n);

    printf("\nContagem crescente:\n");
    contagemCrescente(n);
}

void contagem(int n){
    if (n < 1)
    {
        printf("Fogo!\n");
        return;
    }

    contagem(n - 1);
}

void contagemCrescente(int n){
    if (n < 1)
    {
        return;
    }

    contagemCrescente(n - 1);
    printf("%d\n", n);
}
