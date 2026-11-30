#include <stdio.h>

#define QTD 5

typedef struct
{
    char nome[50];
    float peso;
    float calorias;
} Dieta;

int main() {
    Dieta refeicao[QTD];
    float total_calorias = 0.0;
    int idx_mais_calorico = 0;

    for (int i = 0; i < QTD; i++)
    {
        printf("Alimento %d - Nome: ", i + 1);
        scanf("%s", refeicao[i].nome);

        printf("Alimento %d - Peso da porcao (g): ", i + 1);
        scanf("%f", &refeicao[i].peso);

        printf("Alimento %d - Calorias: ", i + 1);
        scanf("%f", &refeicao[i].calorias);

        total_calorias += refeicao[i].calorias;

        if (refeicao[i].calorias > refeicao[idx_mais_calorico].calorias)
        {
            idx_mais_calorico = i;
        }
    }

    printf("\n--- Lista da Refeicao ---\n");
    for (int i = 0; i < QTD; i++)
    {
        printf("%d. %s - %.1fg - %.1f kcal\n",
               i + 1, refeicao[i].nome, refeicao[i].peso, refeicao[i].calorias);
    }

    printf("\nTotal de calorias da refeicao: %.1f kcal\n", total_calorias);
    printf("Alimento mais calorico: %s (%.1f kcal)\n",
           refeicao[idx_mais_calorico].nome, refeicao[idx_mais_calorico].calorias);

    return 0;
}