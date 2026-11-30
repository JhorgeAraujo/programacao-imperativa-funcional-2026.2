#include <stdio.h>

#define ORDEM 3

int main() {
    int A[ORDEM][ORDEM], B[ORDEM][ORDEM], C[ORDEM][ORDEM];

    printf("Digite os valores da matriz A (3x3):\n");
    for (int i = 0; i < ORDEM; i++)
    {
        for (int j = 0; j < ORDEM; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Digite os valores da matriz B (3x3):\n");
    for (int i = 0; i < ORDEM; i++)
    {
        for (int j = 0; j < ORDEM; j++)
        {
            scanf("%d", &B[i][j]);
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    printf("\nMatriz A:\n");
    for (int i = 0; i < ORDEM; i++)
    {
        for (int j = 0; j < ORDEM; j++)
        {
            printf("%4d", A[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz B:\n");
    for (int i = 0; i < ORDEM; i++)
    {
        for (int j = 0; j < ORDEM; j++)
        {
            printf("%4d", B[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz Soma (C = A + B):\n");
    for (int i = 0; i < ORDEM; i++)
    {
        for (int j = 0; j < ORDEM; j++)
        {
            printf("%4d", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}