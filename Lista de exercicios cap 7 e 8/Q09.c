#include <stdio.h>

#define ALUNOS 5
#define PROVAS 4

void lerNotas(float m[][PROVAS], int alunos)
{
    for (int i = 0; i < alunos; i++)
    {
        printf("Digite as %d notas do aluno %d:\n", PROVAS, i + 1);
        for (int j = 0; j < PROVAS; j++)
        {
            scanf("%f", &m[i][j]);
        }
    }
}

float mediaAluno(float m[][PROVAS], int aluno)
{
    float soma = 0.0;
    for (int j = 0; j < PROVAS; j++)
    {
        soma += m[aluno][j];
    }
    return soma / PROVAS;
}

float mediaProva(float m[][PROVAS], int alunos, int prova)
{
    float soma = 0.0;
    for (int i = 0; i < alunos; i++)
    {
        soma += m[i][prova];
    }
    return soma / alunos;
}

int main() {
    float notas[ALUNOS][PROVAS];

    lerNotas(notas, ALUNOS);

    printf("\n--- Media por Aluno ---\n");
    for (int i = 0; i < ALUNOS; i++)
    {
        printf("Aluno %d: %.2f\n", i + 1, mediaAluno(notas, i));
    }

    printf("\n--- Media por Prova ---\n");
    for (int j = 0; j < PROVAS; j++)
    {
        printf("Prova %d: %.2f\n", j + 1, mediaProva(notas, ALUNOS, j));
    }

    return 0;
}