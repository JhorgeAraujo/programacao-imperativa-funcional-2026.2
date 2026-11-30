#include <stdio.h>

#define TAM 8

int somaVetor(int v[], int n)
{
    int soma = 0;
    for (int i = 0; i < n; i++)
    {
        soma += v[i];
    }
    return soma;
}

int maiorValor(int v[], int n)
{
    int maior = v[0];
    for (int i = 1; i < n; i++)
    {
        if (v[i] > maior)
        {
            maior = v[i];
        }
    }
    return maior;
}

int buscaValor(int v[], int n, int x)
{
    for (int i = 0; i < n; i++)
    {
        if (v[i] == x)
        {
            return i;
        }
    }
    return -1;
}

int main() {
    int v[TAM], x;

    for (int i = 0; i < TAM; i++)
    {
        printf("Digite o valor %d: ", i + 1);
        scanf("%d", &v[i]);
    }

    printf("Digite o valor a buscar: ");
    scanf("%d", &x);

    printf("Soma dos elementos: %d\n", somaVetor(v, TAM));
    printf("Maior valor: %d\n", maiorValor(v, TAM));
    printf("Posicao da primeira ocorrencia de %d: %d\n", x, buscaValor(v, TAM, x));

    return 0;
}