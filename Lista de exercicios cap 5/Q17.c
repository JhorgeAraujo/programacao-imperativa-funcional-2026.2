#include <stdio.h>
#include <stdlib.h>

long fatorialIterativo(int n);
long fatorialRecursivo(int n);

int main() {
    system("clear");

    int n;
    long resIterativo, resRecursivo;

    printf("Digite um inteiro nao negativo: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Numero invalido. Digite um valor maior ou igual a zero.\n");
        return 1;
    }

    resIterativo = fatorialIterativo(n);
    resRecursivo = fatorialRecursivo(n);

    printf("Fatorial iterativo: %ld\n", resIterativo);
    printf("Fatorial recursivo: %ld\n", resRecursivo);

    if (resIterativo == resRecursivo)
    {
        printf("Os resultados coincidem.\n");
    }
    else
    {
        printf("Os resultados nao coincidem.\n");
    }
}

long fatorialIterativo(int n){
    long fat = 1;
    for (int i = 2; i <= n; i++)
    {
        fat *= i;
    }
    return fat;
}

long fatorialRecursivo(int n){
    if (n <= 1)
    {
        return 1;
    }
    return n * fatorialRecursivo(n - 1);
}