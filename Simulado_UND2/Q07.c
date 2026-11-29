#include <stdio.h>
#include <stdlib.h>

int ehPrimo(int n);

int main(){
    
    system("clear");

    int N;

    printf("Digite um numero inteiro: ");
    scanf("%d", &N);

    printf("Numeros primos de 1 ate %d:\n", N);
    for (int i = 1; i <= N; i++)
    {
        if (ehPrimo(i))
        {
            printf("%d ", i);
        }
    }
    printf("\n");
}

int ehPrimo(int n){
    if (n <= 1)
    {
        return 0;
    }

    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}