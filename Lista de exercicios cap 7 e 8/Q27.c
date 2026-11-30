#include <stdio.h>

typedef enum { INTEIRO, REAL, CARACTERE } TipoDado;

typedef union { int i; float f; char c; } Valor;

typedef struct
{
    TipoDado tipo;
    Valor dado;
} Registro;

int main() {
    Registro reg[3];

    /* Uma union reserva apenas o espaco do seu maior membro (4 bytes para int ou float),
       pois todos os campos compartilham o mesmo endereco de memoria e apenas um e usado por vez. */
    printf("Tamanho de Valor: %zu bytes\n\n", sizeof(Valor));

    for (int i = 0; i < 3; i++)
    {
        int t;
        printf("Registro %d - Escolha o tipo (0-INTEIRO, 1-REAL, 2-CARACTERE): ", i + 1);
        scanf("%d", &t);
        reg[i].tipo = (TipoDado)t;

        if (reg[i].tipo == INTEIRO)
        {
            printf("Digite o inteiro: ");
            scanf("%d", &reg[i].dado.i);
        }
        else if (reg[i].tipo == REAL)
        {
            printf("Digite o real: ");
            scanf("%f", &reg[i].dado.f);
        }
        else
        {
            printf("Digite o caractere: ");
            scanf(" %c", &reg[i].dado.c);
        }
    }

    printf("\n--- Registros Lidos ---\n");
    for (int i = 0; i < 3; i++)
    {
        if (reg[i].tipo == INTEIRO)
        {
            printf("Registro %d (INTEIRO): %d\n", i + 1, reg[i].dado.i);
        }
        else if (reg[i].tipo == REAL)
        {
            printf("Registro %d (REAL): %.2f\n", i + 1, reg[i].dado.f);
        }
        else
        {
            printf("Registro %d (CARACTERE): %c\n", i + 1, reg[i].dado.c);
        }
    }

    return 0;
}