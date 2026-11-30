#include <stdio.h>

#define LINHAS 3
#define COLUNAS 4

int main() {
    int original[LINHAS][COLUNAS];
    int transposta[COLUNAS][LINHAS];

    printf("Digite os valores da matriz 3x4:\n");
    for (int i = 0; i < LINHAS; i++)
    {
        for (int j = 0; j < COLUNAS; j++)
        {
            scanf("%d", &original[i][j]);
            transposta[j][i] = original[i][j];
        }
    }

    printf("\nMatriz Original (3x4):\n");
    for (int i = 0; i < LINHAS; i++)
    {
        for (int j = 0; j < COLUNAS; j++)
        {
            printf("%4d", original[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz Transposta (4x3):\n");
    for (int i = 0; i < COLUNAS; i++)
    {
        for (int j = 0; j < LINHAS; j++)
        {
            printf("%4d", transposta[i][j]);
        }
        printf("\n");
    }

    return 0;
}