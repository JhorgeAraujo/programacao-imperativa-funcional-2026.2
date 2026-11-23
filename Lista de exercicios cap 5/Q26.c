#include <stdio.h>
#include <stdlib.h>

long fibonacci(int n);

int main(){
    system("clear");

    int termos;

    printf("Digite a quantidade de termos: ");
    scanf("%d", &termos);

    if (termos <= 0)
    {
        printf("Quantidade invalida. Digite um inteiro positivo.\n");
        return 1;
    }

    for (int i = 0; i < termos; i++)
    {
        printf("%ld ", fibonacci(i));
    }
    printf("\n");

    /* Por que a versao recursiva se torna lenta para valores grandes de n:
       Cada chamada gera duas novas chamadas (fibonacci(n - 1) e fibonacci(n - 2)),
       criando uma arvore de execucao com crescimento exponencial O(2^n).
       Alem disso, os mesmos valores sao recalculados repetidas vezes: por exemplo,
       para calcular fibonacci(5), fibonacci(3) e calculado 2 vezes e fibonacci(2)
       e calculado 3 vezes. Para n acima de 40, o numero de chamadas passa de bilhoes. */
}

long fibonacci(int n){
    if (n == 0)
    {
        return 0;
    }
    if (n == 1)
    {
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}