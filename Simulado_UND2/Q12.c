#include <stdio.h>
#include <stdlib.h>

#define TAM 10

int main(){
    system("clear");

    float temperaturas[TAM];
    float soma = 0.0, media, maior;
    int posMaior = 0, diasAcimaMedia = 0;

    for (int i = 0; i < TAM; i++)
    {
        printf("Digite a temperatura maxima do dia %d (posicao %d): ", i + 1, i);
        scanf("%f", &temperaturas[i]);
        soma += temperaturas[i];
    }

    media = soma / TAM;

    maior = temperaturas[0];
    for (int i = 1; i < TAM; i++)
    {
        if (temperaturas[i] > maior) 
        {
            maior = temperaturas[i];
            posMaior = i;
        }
    }

    for (int i = 0; i < TAM; i++)
    {
        if (temperaturas[i] > media)
        {
            diasAcimaMedia++;
        }
    }

    printf("\n--- Resultados ---\n");
    printf("Temperatura media: %.2f\n", media);
    printf("Maior temperatura: %.2f (ocorreu na posicao %d do vetor / dia %d)\n", maior, posMaior, posMaior + 1);
    printf("Dias acima da media: %d\n", diasAcimaMedia);
}