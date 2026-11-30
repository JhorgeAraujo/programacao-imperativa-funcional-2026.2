#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char nomes[5][30];
    int idx_longo = 0, idx_curto = 0, mesma_letra = 0;

    for (int i = 0; i < 5; i++)
    {
        printf("Digite o nome %d: ", i + 1);
        scanf("%s", nomes[i]);
    }

    char inicial = tolower(nomes[0][0]);

    for (int i = 0; i < 5; i++)
    {
        if (strlen(nomes[i]) > strlen(nomes[idx_longo]))
        {
            idx_longo = i;
        }
        if (strlen(nomes[i]) < strlen(nomes[idx_curto]))
        {
            idx_curto = i;
        }
        if (tolower(nomes[i][0]) == inicial)
        {
            mesma_letra++;
        }
    }

    printf("Nome mais longo: %s\n", nomes[idx_longo]);
    printf("Nome mais curto: %s\n", nomes[idx_curto]);
    printf("Nomes com a mesma inicial do primeiro (%c): %d\n", nomes[0][0], mesma_letra);

    return 0;
}