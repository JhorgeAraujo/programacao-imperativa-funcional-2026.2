#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ORDEM 4

int main() {
    int m[ORDEM][ORDEM];
    int soma_principal = 0, soma_secundaria = 0, soma_acima = 0;

    srand(time(NULL));

    printf("Matriz 4x4:\n");
    for (int i = 0; i < ORDEM; i++)
    {
        for (int j = 0; j < ORDEM; j++)
        {
            m[i][j] = rand() % 20 + 1;
            printf("%4d", m[i][j]);

            if (i == j)
            {
                soma_principal += m[i][j];
            }
            if (i + j == ORDEM - 1)
            {
                soma_secundaria += m[i][j];
            }
            if (j > i)
            {
                soma_acima += m[i][j];
            }
        }
        printf("\n");
    }

    printf("\nSoma da diagonal principal: %d\n", soma_principal);
    printf("Soma da diagonal secundaria: %d\n", soma_secundaria);
    printf("Soma dos elementos acima da diagonal principal: %d\n", soma_acima);

    return 0;
}