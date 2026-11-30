#include <stdio.h>
#include <string.h>

typedef struct
{
    char nome[50];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main() {
    Aluno a;
    float media;

    printf("Digite o nome do aluno: ");
    fgets(a.nome, sizeof(a.nome), stdin);
    a.nome[strcspn(a.nome, "\n")] = '\0';

    printf("Digite a matricula: ");
    scanf("%d", &a.matricula);

    printf("Digite as duas notas: ");
    scanf("%f %f", &a.nota1, &a.nota2);

    media = (a.nota1 + a.nota2) / 2.0;

    printf("\nAluno: %s (Matricula: %d)\n", a.nome, a.matricula);
    printf("Media: %.2f - ", media);

    if (media >= 7.0)
    {
        printf("Aprovado\n");
    }
    else if (media >= 4.0)
    {
        printf("Final\n");
    }
    else
    {
        printf("Reprovado\n");
    }

    return 0;
}