#include <stdio.h>

#define BLOCOS 3
#define ANDARES 2
#define APTOS 4

int main() {
    int ocup[BLOCOS][ANDARES][APTOS];
    int total_bloco, total_geral = 0;

    for (int b = 0; b < BLOCOS; b++)
    {
        for (int a = 0; a < ANDARES; a++)
        {
            for (int ap = 0; ap < APTOS; ap++)
            {
                printf("Bloco %d, Andar %d, Apto %d: ", b + 1, a + 1, ap + 1);
                scanf("%d", &ocup[b][a][ap]);
            }
        }
    }

    printf("\n");
    for (int b = 0; b < BLOCOS; b++)
    {
        total_bloco = 0;
        for (int a = 0; a < ANDARES; a++)
        {
            for (int ap = 0; ap < APTOS; ap++)
            {
                total_bloco += ocup[b][a][ap];
            }
        }
        printf("Total de moradores do Bloco %d: %d\n", b + 1, total_bloco);
        total_geral += total_bloco;
    }

    printf("Total geral do condominio: %d\n", total_geral);

    return 0;
}