#include <stdio.h>

void imprimirTabuleiro(char tab[3][3])
{
    printf("\n");
    for (int i = 0; i < 3; i++)
    {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2)
        {
            printf("---|---|---\n");
        }
    }
    printf("\n");
}

int verificarEstado(char tab[3][3])
{
    for (int i = 0; i < 3; i++)
    {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2])
        {
            return 1;
        }
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i])
        {
            return 1;
        }
    }

    if (tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2])
    {
        return 1;
    }
    if (tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0])
    {
        return 1;
    }

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (tab[i][j] == ' ')
            {
                return 0;
            }
        }
    }

    return 2;
}

int main() {
    char tab[3][3] = {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '}
    };
    char jogador = 'X';
    int linha, coluna, estado = 0;

    imprimirTabuleiro(tab);

    while (estado == 0)
    {
        printf("Jogador %c - informe linha e coluna (0 a 2): ", jogador);
        scanf("%d %d", &linha, &coluna);

        if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2 || tab[linha][coluna] != ' ')
        {
            printf("Posicao invalida ou ja ocupada. Tente novamente.\n");
            continue;
        }

        tab[linha][coluna] = jogador;
        imprimirTabuleiro(tab);
        estado = verificarEstado(tab);

        if (estado == 1)
        {
            printf("Jogador %c venceu!\n", jogador);
        }
        else if (estado == 2)
        {
            printf("Empate!\n");
        }
        else
        {
            jogador = (jogador == 'X') ? 'O' : 'X';
        }
    }

    return 0;
}