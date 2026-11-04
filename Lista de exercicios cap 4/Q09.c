#include <stdio.h>

int main(){
    float lab, semestral, exame, media;

    printf("Digite a nota do Trabalho de Laboratorio (peso 2): ");
    scanf("%f", &lab);

    printf("Digite a nota da Avaliacao Semestral (peso 3): ");
    scanf("%f", &semestral);

    printf("Digite a nota do Exame Final (peso 5): ");
    scanf("%f", &exame);

    media = (lab * 2.0 + semestral * 3.0 + exame * 5.0) / 10.0;

    printf("\nMedia Ponderada: %.2f\n", media);

    if (media >= 0.0 && media < 3.0)
    {
        printf("Situacao: Reprovado\n");
    } 
    else if (media >= 3.0 && media < 5.0)
    {
        printf("Situacao: Em Recuperacao\n");
    } 
    else if (media >= 5.0 && media <= 10.0)
    {
        printf("Situacao: Aprovado\n");
    } 
    else
    {
        printf("Situacao: Media fora do intervalo valido (0.0 a 10.0).\n");
    }
}