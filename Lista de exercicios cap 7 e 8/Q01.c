#include <stdio.h>
#include <stdlib.h>

#define TAM 10

int main(){
    system ("clear");

    float notas[TAM];
    float soma = 0.0, media, maior, menor;
    int acimaMedia;

    for(int i = 0; i < TAM; i++)
    {
        printf("Digite a nota do aluno %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];
    }

    media = soma / TAM;

    maior = notas[0];
    menor = notas[0];

    for(int i = 0; i < TAM; i++)
    {
        if(notas[i] > maior)
        {
            maior = notas[i];
        }
        if(notas[i] < menor)
        {
            menor = notas[i];
        }
        if(notas[i] > media)
        {
            acimaMedia++;
        }
    }

    printf("media da turma: %.2f\n", media);
    printf("maior nota: %.2f\n", maior);
    printf("menor nota: %.2f\n", menor);
    printf("alunos acima da media: %d", acimaMedia);
}